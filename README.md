# FFmetric

FFmetric is an open-source perceptual video quality prediction framework integrated into FFmpeg.

It provides lightweight, decoding-free perceptual quality estimation using encoder-side compression statistics. FFmetric can be used for real-time quality monitoring, adaptive encoding, bitrate ladder generation, and large-scale transcoding without requiring decoded frames or reference videos.

FFmetric supports FFmpeg's `libx264` (H.264/AVC), `libx265` (H.265/HEVC), `libsvtav1` (AV1) and `libvvenc` (H.266/VVC) encoders.

## Overview

FFmetric is implemented as a standalone module for FFmpeg's `libavcodec`:

```text
ffmetric.c                  # libx264: feature parsing and prediction
ffmetric.h
ffmetric_xgb_model.h        # libx264 model
ffmetric_x265.c             # libx265: feature collection and prediction
ffmetric_x265.h
ffmetric_x265_xgb_model.h   # libx265 model
ffmetric_svtav1.c           # libsvtav1: frame-header reading and prediction
ffmetric_svtav1.h
ffmetric_svtav1_xgb_model.h # libsvtav1 model
ffmetric_vvenc.c            # libvvenc: VVC header reading and prediction
ffmetric_vvenc.h
ffmetric_vvenc_xgb_model.h  # libvvenc model
```

Only minimal hooks are added to FFmpeg's `libavcodec/libx264.c`, `libavcodec/libx265.c`, `libavcodec/libsvtav1.c` and `libavcodec/libvvenc.c`. These hooks allow FFmetric to collect encoder statistics and print a predicted quality score at the end of encoding.

## Models

All models are XGBoost regressors (100 trees, depth 4) that predict **VMAF v1** (`vmaf_v1.0.16_3d0h`). They were trained on videos encoded at 1080p, 30 fps, 2-second segments, CRF 14–44: 10,000 videos with the `medium` preset for libx264 and libx265, 6,102 videos with SVT-AV1 1.8.0's default preset for libsvtav1, and 2,839 videos with VVenC 1.11's `medium` preset at QP 14–44 for libvvenc (VVenC has no CRF mode).

Accuracy on held-out videos (80/20 split by video; each model trained on the other 80%):

| Encoder | Videos (train / test) | R² | MAE | RMSE | PLCC | SROCC |
|---|---|---|---|---|---|---|
| libx264 | 8,000 / 2,000 | 0.945 | 2.85 | 4.20 | 0.972 | 0.973 |
| libx265 | 8,000 / 2,000 | 0.956 | 2.39 | 3.42 | 0.978 | 0.975 |
| libsvtav1 | 4,882 / 1,220 | 0.691 | 1.90 | 2.67 | 0.834 | 0.836 |
| libvvenc | 2,268 / 567 | 0.886 | 2.92 | 4.51 | 0.941 | 0.942 |

The shipped models were then retrained on all videos (10,000 for libx264 and libx265, 6,102 for libsvtav1, 2,839 for libvvenc).

The libvvenc model is preliminary: the VVenC dataset is still being encoded (2,839 of 10,000 videos so far), and it will be retrained as more videos are labeled.

The libsvtav1 model is less accurate than the others, partly because SVT-AV1 exposes far fewer statistics to FFmpeg (only what is written in the AV1 frame headers). Its scores also vary much less (VMAF standard deviation 4.7, against 16.4 for libx265), which is why its MAE is lower even though PLCC and R² are lower.

FFmetric computes 80 features for libx264, 252 for libx265, 78 for libsvtav1 and 58 for libvvenc. Features the model never uses are removed during training, so the shipped models read 75 (libx264), 117 (libx265), 64 (libsvtav1) and 54 (libvvenc) of them; the header comments mark the rest as unused. No feature depends on the machine (no timing, threading or speed values).

No feature depends on the length of the video: frame-type and scene-cut counts are used as fractions of all frames, and the bitrate is used instead of the total size.

### Feature importance

Mean absolute SHAP value of each feature over all training encodes, in VMAF points (TreeSHAP of the shipped models; top 15 per encoder):

![FFmetric feature importance](images/shap_importance.png)

QP is the most important input for libx264 and libx265 (I-frame QP for x264, P-frame QP for x265), followed by macroblock/CU mode decisions and rate factors. For libsvtav1, the size of a frame relative to its quantizer (`bytes_per_q`) and the size of key and base-layer frames matter most. For libvvenc, the slice QP of the first temporal layer leads by far, followed by the chroma ALF coefficients, the key picture's size and the chroma QP offset of the second layer.

## Requirements

Before installing FFmetric, make sure you have:

- FFmpeg source code
- libx264, libx265, SVT-AV1 and/or VVenC development files
- Standard FFmpeg build tools
- Python 3 (used by `install.sh` for safe text patching)

`install.sh` is self-contained and performs all patching directly.

## Installation

First, clone FFmpeg if you do not already have it:

```sh
git clone https://git.ffmpeg.org/ffmpeg.git ffmpeg
```

Then clone FFmetric:

```sh
git clone https://github.com/HadiAmirpour/FFmetric.git
```

Move into the FFmetric directory:

```sh
cd FFmetric
```

On macOS/Linux, you can make the installer executable:

```sh
chmod +x install.sh
```

Then run the installer:

```sh
./install.sh /path/to/ffmpeg
```

Alternatively, you can run the installer directly with Bash without using `chmod`:

```sh
bash install.sh /path/to/ffmpeg
```

For example, if `FFmetric` and `ffmpeg` are in the same parent directory:

```sh
./install.sh ../ffmpeg
```

or:

```sh
bash install.sh ../ffmpeg
```

The installer copies the FFmetric files into:

```text
ffmpeg/libavcodec/
```

and patches:

```text
ffmpeg/libavcodec/libx264.c
ffmpeg/libavcodec/libx265.c   (skipped if your FFmpeg tree has no libx265.c)
ffmpeg/libavcodec/libsvtav1.c (skipped if your FFmpeg tree has no libsvtav1.c)
ffmpeg/libavcodec/libvvenc.c  (skipped if your FFmpeg tree has no libvvenc.c)
ffmpeg/libavcodec/Makefile
ffmpeg/configure              (so the libsvtav1 and libvvenc encoders build FFmpeg's AV1 and VVC bitstream readers, cbs_av1 and cbs_h266)
```

Run `./configure` after the installer, because it changes `configure`.

Running the installer again on an already patched tree changes nothing.

Before modifying FFmpeg files, the installer creates backups of:

```text
libavcodec/libx264.c
libavcodec/libx265.c
libavcodec/libsvtav1.c
libavcodec/libvvenc.c
libavcodec/Makefile
configure
```

The installer keeps only the most recent backup for each file (older backup files are removed automatically).

After each run, the installer prints exact restore commands. You can also restore manually with:

```sh
cp "/path/to/ffmpeg/libavcodec/libx264.c.bak.<timestamp>" "/path/to/ffmpeg/libavcodec/libx264.c"
cp "/path/to/ffmpeg/libavcodec/libx265.c.bak.<timestamp>" "/path/to/ffmpeg/libavcodec/libx265.c"
cp "/path/to/ffmpeg/libavcodec/libsvtav1.c.bak.<timestamp>" "/path/to/ffmpeg/libavcodec/libsvtav1.c"
cp "/path/to/ffmpeg/libavcodec/libvvenc.c.bak.<timestamp>" "/path/to/ffmpeg/libavcodec/libvvenc.c"
cp "/path/to/ffmpeg/libavcodec/Makefile.bak.<timestamp>" "/path/to/ffmpeg/libavcodec/Makefile"
cp "/path/to/ffmpeg/configure.bak.<timestamp>" "/path/to/ffmpeg/configure"
```

## Build FFmpeg

After installing FFmetric, configure and build FFmpeg with libx264, libx265, libsvtav1 and/or libvvenc enabled:

```sh
cd /path/to/ffmpeg
./configure --enable-gpl --enable-libx264 --enable-libx265 --enable-libsvtav1 --enable-libvvenc
make -j
```

Depending on your system, you may need to add your usual FFmpeg configuration options.

## Usage

Enable FFmetric during libx264, libx265, libsvtav1 or libvvenc encoding with:

```sh
-ffmetric 1
```

Examples:

```sh
./ffmpeg -loglevel info -i input.mp4 -c:v libx264 -crf 28 -ffmetric 1 output.mp4
./ffmpeg -loglevel info -i input.mp4 -c:v libx265 -crf 28 -ffmetric 1 output.mp4
./ffmpeg -loglevel info -i input.mp4 -c:v libsvtav1 -crf 35 -ffmetric 1 output.mp4
./ffmpeg -loglevel info -i input.mp4 -c:v libvvenc -preset medium -qp 32 -pix_fmt yuv420p10le -ffmetric 1 output.266
```

libvvenc takes 10-bit input only, and its model was trained in fixed-QP mode (`-qp`).

At the end of encoding, FFmetric prints a predicted quality score:

```text
FFmetric: 94.57
```

With `-loglevel debug`, the libx265, libsvtav1 and libvvenc paths also print every feature it passed to the model (`FFmetric feature <name>=<value>`).

## How It Works

### libx264

When `-ffmetric 1` is enabled, FFmetric collects final x264 encoder statistics through the x264 logging callback.

The collected statistics include:

- I/P/B frame shares (fraction of all frames)
- Average QP values
- Frame sizes
- Consecutive B-frame statistics
- Macroblock mode statistics
- Transform statistics
- Coded block statistics
- Reference frame statistics
- Output bitrate (x264's own `kb/s` value)

These values are converted into a feature vector and passed to the embedded XGBoost model in `ffmetric_xgb_model.h`.

The final prediction is printed after `x264_encoder_close(x4->enc);`, because x264 emits its final encoding statistics during encoder closing.

### libx265

When `-ffmetric 1` is enabled, FFmetric raises x265's `csv-log-level` to 2 if it is lower (a higher level you set with `-x265-params` is kept), which makes x265 compute its detailed per-frame statistics. No CSV file is written unless you request one with `-x265-params csv=...`, and the encoded bitstream is unchanged.

FFmpeg receives these statistics with every encoded frame. FFmetric averages them per frame type (I, P, B):

- Share of frames, QP, frame size and rate factor
- CU decisions per depth (intra DC/planar/angular, 4x4, inter, skip, merge)
- PU partitions per depth (intra, skip, AMP, inter and merge 2Nx2N/2NxN/Nx2N)
- Luma and chroma distortion, psy energy, residual energy
- Minimum, maximum and average luma/chroma levels
- Number of reference frames

It also uses stream-level values: bitrate, the share of scene cuts and of referenced and non-referenced B-frames, and the spread of QP and frame size. x265's PSNR/SSIM (which need the source frames and slow down encoding) and timing values (which depend on the machine) are not used.

These values are passed to the embedded XGBoost model in `ffmetric_x265_xgb_model.h`. The prediction is printed when the encoder is closed.

### libsvtav1

SVT-AV1 passes no per-frame statistics to FFmpeg, so FFmetric reads them from the bitstream it writes. For every packet the encoder returns, FFmpeg's AV1 bitstream reader (CBS) parses the sequence and frame headers; tile data is not decoded. The encoder and the bitstream are unchanged.

From each frame header FFmetric takes:

- the frame size (size of the OBU holding the frame header and its tiles)
- the base quantizer index (`base_q_idx`)
- the luma and chroma loop-filter levels
- the CDEF strengths (averaged over the frame's CDEF presets)
- the frame type and, from `order_hint`, the temporal layer in SVT-AV1's 16-frame mini-GOP

It aggregates them over all coded frames (bitrate, spread of frame sizes and quantizer, mean filter and CDEF strengths) and per frame group: the key frame and temporal layers L0–L4 (mean log frame size, quantizer and its spread, filter and CDEF strengths, share of the bits, spread of frame sizes). Frames repeated with `show_existing_frame` count only for the bitrate.

These values are passed to the embedded XGBoost model in `ffmetric_svtav1_xgb_model.h`. The prediction is printed when the encoder is closed.

### libvvenc

Like SVT-AV1, VVenC returns only the bitstream to FFmpeg, so FFmetric reads the VVC headers of every access unit the encoder returns with FFmpeg's VVC bitstream reader (CBS H.266); slice data is not decoded. The encoder and the bitstream are unchanged.

From each picture FFmetric takes:

- the picture size (size of the access unit)
- the slice QP (`26 + pps_init_qp_minus26 + sh_qp_delta`)
- whether ALF (luma, Cb, Cr, cross-component) and LMCS are on, the chroma QP offset and the number of ALF filter sets used
- the parameter sets sent with the picture and the sum of their absolute ALF coefficients (luma, chroma, cross-component)
- whether it is a key picture and its temporal layer in VVenC's 32-picture GOP

It aggregates them over all pictures (bitrate, spread of picture sizes and QP, how often each tool is used) and per picture group: the key picture and temporal layers 1–5 (mean log picture size, QP, share of the bits, spread of picture sizes, ALF use and coefficients, chroma QP offset). VVenC's own PSNR is not used.

These values are passed to the embedded XGBoost model in `ffmetric_vvenc_xgb_model.h`. The prediction is printed when the encoder is closed.

## Repository Structure

```text
FFmetric/
├── ffmetric.c
├── ffmetric.h
├── ffmetric_xgb_model.h
├── ffmetric_x265.c
├── ffmetric_x265.h
├── ffmetric_x265_xgb_model.h
├── ffmetric_svtav1.c
├── ffmetric_svtav1.h
├── ffmetric_svtav1_xgb_model.h
├── ffmetric_vvenc.c
├── ffmetric_vvenc.h
├── ffmetric_vvenc_xgb_model.h
├── install.sh
├── images/
│   ├── example.jpg
│   └── shap_importance.png
└── README.md
```

## Files

| File | Description |
|---|---|
| `ffmetric.c` | libx264 feature parsing and prediction logic |
| `ffmetric.h` | libx264 context structure and public function declarations |
| `ffmetric_xgb_model.h` | Embedded XGBoost model for libx264 |
| `ffmetric_x265.c` | libx265 feature collection and prediction logic |
| `ffmetric_x265.h` | libx265 context structure and public function declarations |
| `ffmetric_x265_xgb_model.h` | Embedded XGBoost model for libx265 |
| `ffmetric_svtav1.c` | libsvtav1 frame-header reading, feature computation and prediction |
| `ffmetric_svtav1.h` | libsvtav1 context structure and public function declarations |
| `ffmetric_svtav1_xgb_model.h` | Embedded XGBoost model for libsvtav1 |
| `ffmetric_vvenc.c` | libvvenc VVC-header reading, feature computation and prediction |
| `ffmetric_vvenc.h` | libvvenc context structure and public function declarations |
| `ffmetric_vvenc_xgb_model.h` | Embedded XGBoost model for libvvenc |
| `install.sh` | Installer that copies FFmetric files and patches FFmpeg's libx264/libx265/libsvtav1/libvvenc wrappers and `configure` |
| `images/example.jpg` | Example output image |
| `images/shap_importance.png` | SHAP feature importance of the four models |

## Notes

- FFmetric works with FFmpeg's `libx264`, `libx265`, `libsvtav1` and `libvvenc` encoders.
- The FFmetric output is printed only when `-ffmetric 1` is used.
- Use `-loglevel info` or a more verbose FFmpeg log level to see the printed prediction.
- The models were trained on 2-second, 1080p, 30 fps segments encoded with the `medium` preset in CRF mode. Predictions for other resolutions, presets or rate-control modes are outside the training data and may be less accurate. The features do not depend on video length, but the models have not yet been validated on long videos.
- The libx265 model assumes x265's default 64x64 CTU size.
- The libsvtav1 model was trained with SVT-AV1 1.8.0 at its default preset and settings (hierarchical 16-frame mini-GOP). Other SVT-AV1 versions, presets or GOP structures may change the frame headers and lower accuracy.
- The libvvenc model was trained with VVenC 1.11 at the `medium` preset in fixed-QP mode (QP 14–44) on 2,839 videos, so treat its predictions as preliminary. Rate-control modes, other presets or VVenC versions may lower accuracy.
- `chmod +x install.sh` is needed only if you want to run the installer directly as `./install.sh`.
- You can avoid `chmod` by running the installer with `bash install.sh /path/to/ffmpeg`.
- If installation fails, check the timestamped backup files created by `install.sh`.

## Troubleshooting

- If `install.sh` says Python 3 is missing, install Python 3 and rerun.
- If patching fails on a custom FFmpeg fork, restore backups and inspect local changes in `libavcodec/libx264.c`, `libavcodec/libx265.c`, `libavcodec/libsvtav1.c`, `libavcodec/libvvenc.c`, `libavcodec/Makefile` and `configure`.
- If FFmetric output does not appear, confirm you encoded with `-ffmetric 1` and used `-loglevel info` (or higher verbosity).

## Example Output

![FFmetric Example](images/example.jpg)
