#!/usr/bin/env bash

set -euo pipefail

# ============================================================
# FFmetric installer for FFmpeg (libx264, libx265, libsvtav1, libvvenc)
#
# Usage:
#   ./install.sh /path/to/ffmpeg
#
# This script:
#   1. Checks required files
#   2. Copies the FFmetric sources (x264, x265, SVT-AV1 and VVenC parts)
#      into FFmpeg's libavcodec/
#   3. Backs up the files it patches
#   4. Patches libx264.c (and libx265.c, libsvtav1.c, libvvenc.c, if present)
#      with minimal FFmetric hooks
#   5. Patches libavcodec/Makefile to compile ffmetric_x264.o,
#      ffmetric_x265.o, ffmetric_svtav1.o and ffmetric_vvenc.o, and configure
#      so the libsvtav1 and libvvenc encoders build FFmpeg's AV1 and VVC
#      bitstream readers (cbs_av1, cbs_h266)
# ============================================================

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"

if [[ $# -ne 1 ]]; then
    echo "Usage:"
    echo "  $0 /path/to/ffmpeg"
    exit 1
fi

if ! command -v python3 >/dev/null 2>&1; then
    echo "ERROR: python3 is required by this installer."
    echo
    echo "Install it with one of the following:"
    echo "  macOS:   brew install python"
    echo "  Ubuntu:  sudo apt install python3"
    echo "  Fedora:  sudo dnf install python3"
    echo
    exit 1
fi

FFMPEG_DIR="$1"
LIBAVCODEC_DIR="$FFMPEG_DIR/libavcodec"
LIBX264_C="$LIBAVCODEC_DIR/libx264.c"
LIBX265_C="$LIBAVCODEC_DIR/libx265.c"
LIBSVTAV1_C="$LIBAVCODEC_DIR/libsvtav1.c"
LIBVVENC_C="$LIBAVCODEC_DIR/libvvenc.c"
CONFIGURE="$FFMPEG_DIR/configure"
MAKEFILE="$LIBAVCODEC_DIR/Makefile"

echo "=========================================="
echo " FFmetric installer"
echo "=========================================="
echo "FFmetric directory: $SCRIPT_DIR"
echo "FFmpeg directory:   $FFMPEG_DIR"
echo

# ------------------------------------------------------------
# Validate FFmpeg tree
# ------------------------------------------------------------

if [[ ! -d "$FFMPEG_DIR" ]]; then
    echo "ERROR: FFmpeg directory does not exist:"
    echo "  $FFMPEG_DIR"
    exit 1
fi

if [[ ! -d "$LIBAVCODEC_DIR" ]]; then
    echo "ERROR: Missing FFmpeg libavcodec directory:"
    echo "  $LIBAVCODEC_DIR"
    exit 1
fi

if [[ ! -f "$LIBX264_C" ]]; then
    echo "ERROR: Missing libx264.c:"
    echo "  $LIBX264_C"
    exit 1
fi

HAVE_X265=0
if [[ -f "$LIBX265_C" ]]; then
    HAVE_X265=1
else
    echo "Note: $LIBX265_C not found; skipping the libx265 part of FFmetric."
fi

HAVE_SVTAV1=0
if [[ -f "$LIBSVTAV1_C" && -f "$LIBAVCODEC_DIR/cbs_av1.h" && -f "$CONFIGURE" ]]; then
    HAVE_SVTAV1=1
else
    echo "Note: libsvtav1.c, cbs_av1.h or configure not found; skipping the libsvtav1 part of FFmetric."
fi

HAVE_VVENC=0
if [[ -f "$LIBVVENC_C" && -f "$LIBAVCODEC_DIR/cbs_h266.h" && -f "$CONFIGURE" ]]; then
    HAVE_VVENC=1
else
    echo "Note: libvvenc.c, cbs_h266.h or configure not found; skipping the libvvenc part of FFmetric."
fi

if [[ ! -f "$MAKEFILE" ]]; then
    echo "ERROR: Missing libavcodec Makefile:"
    echo "  $MAKEFILE"
    exit 1
fi

# ------------------------------------------------------------
# Validate FFmetric files
# ------------------------------------------------------------

REQUIRED_FILES=(
    "$SCRIPT_DIR/ffmetric_x264.c"
    "$SCRIPT_DIR/ffmetric_x264.h"
    "$SCRIPT_DIR/ffmetric_x264_xgb_model.h"
    "$SCRIPT_DIR/ffmetric_x265.c"
    "$SCRIPT_DIR/ffmetric_x265.h"
    "$SCRIPT_DIR/ffmetric_x265_xgb_model.h"
    "$SCRIPT_DIR/ffmetric_svtav1.c"
    "$SCRIPT_DIR/ffmetric_svtav1.h"
    "$SCRIPT_DIR/ffmetric_svtav1_xgb_model.h"
    "$SCRIPT_DIR/ffmetric_vvenc.c"
    "$SCRIPT_DIR/ffmetric_vvenc.h"
    "$SCRIPT_DIR/ffmetric_vvenc_xgb_model.h"
)

for file in "${REQUIRED_FILES[@]}"; do
    if [[ ! -f "$file" ]]; then
        echo "ERROR: Missing required FFmetric file:"
        echo "  $file"
        exit 1
    fi
done

# ------------------------------------------------------------
# Backup files
# ------------------------------------------------------------

timestamp="$(date +%Y%m%d_%H%M%S)"

cp "$LIBX264_C" "$LIBX264_C.bak.$timestamp"
cp "$MAKEFILE" "$MAKEFILE.bak.$timestamp"
if [[ "$HAVE_X265" == 1 ]]; then
    cp "$LIBX265_C" "$LIBX265_C.bak.$timestamp"
    for old_backup in "$LIBX265_C".bak.*; do
        if [[ "$old_backup" != "$LIBX265_C.bak.$timestamp" ]]; then
            rm -f -- "$old_backup"
        fi
    done
fi

if [[ "$HAVE_SVTAV1" == 1 ]]; then
    for f in "$LIBSVTAV1_C" "$CONFIGURE"; do
        cp "$f" "$f.bak.$timestamp"
        for old_backup in "$f".bak.*; do
            if [[ "$old_backup" != "$f.bak.$timestamp" ]]; then
                rm -f -- "$old_backup"
            fi
        done
    done
fi

if [[ "$HAVE_VVENC" == 1 ]]; then
    for f in "$LIBVVENC_C" "$CONFIGURE"; do
        [[ -f "$f.bak.$timestamp" ]] || cp "$f" "$f.bak.$timestamp"
        for old_backup in "$f".bak.*; do
            if [[ "$old_backup" != "$f.bak.$timestamp" ]]; then
                rm -f -- "$old_backup"
            fi
        done
    done
fi

for old_backup in "$LIBX264_C".bak.*; do
    if [[ "$old_backup" != "$LIBX264_C.bak.$timestamp" ]]; then
        rm -f -- "$old_backup"
    fi
done

for old_backup in "$MAKEFILE".bak.*; do
    if [[ "$old_backup" != "$MAKEFILE.bak.$timestamp" ]]; then
        rm -f -- "$old_backup"
    fi
done

echo "Backups created:"
echo "  $LIBX264_C.bak.$timestamp"
echo "  $MAKEFILE.bak.$timestamp"
if [[ "$HAVE_X265" == 1 ]]; then
    echo "  $LIBX265_C.bak.$timestamp"
fi
if [[ "$HAVE_SVTAV1" == 1 ]]; then
    echo "  $LIBSVTAV1_C.bak.$timestamp"
    echo "  $CONFIGURE.bak.$timestamp"
fi
if [[ "$HAVE_VVENC" == 1 ]]; then
    echo "  $LIBVVENC_C.bak.$timestamp"
    [[ "$HAVE_SVTAV1" == 1 ]] || echo "  $CONFIGURE.bak.$timestamp"
fi
echo "How to restore:"
echo "  cp \"$LIBX264_C.bak.$timestamp\" \"$LIBX264_C\""
echo "  cp \"$MAKEFILE.bak.$timestamp\" \"$MAKEFILE\""
if [[ "$HAVE_X265" == 1 ]]; then
    echo "  cp \"$LIBX265_C.bak.$timestamp\" \"$LIBX265_C\""
fi
if [[ "$HAVE_SVTAV1" == 1 ]]; then
    echo "  cp \"$LIBSVTAV1_C.bak.$timestamp\" \"$LIBSVTAV1_C\""
    echo "  cp \"$CONFIGURE.bak.$timestamp\" \"$CONFIGURE\""
fi
if [[ "$HAVE_VVENC" == 1 ]]; then
    echo "  cp \"$LIBVVENC_C.bak.$timestamp\" \"$LIBVVENC_C\""
    [[ "$HAVE_SVTAV1" == 1 ]] || echo "  cp \"$CONFIGURE.bak.$timestamp\" \"$CONFIGURE\""
fi
echo

# ------------------------------------------------------------
# Copy FFmetric files
# ------------------------------------------------------------

# Older FFmetric versions used ffmetric.c/.h/_xgb_model.h for libx264
for old in ffmetric.c ffmetric.h ffmetric_xgb_model.h ffmetric.o ffmetric.d; do
    rm -f "$LIBAVCODEC_DIR/$old"
done
cp "$SCRIPT_DIR/ffmetric_x264.c" "$LIBAVCODEC_DIR/"
cp "$SCRIPT_DIR/ffmetric_x264.h" "$LIBAVCODEC_DIR/"
cp "$SCRIPT_DIR/ffmetric_x264_xgb_model.h" "$LIBAVCODEC_DIR/"
cp "$SCRIPT_DIR/ffmetric_x265.c" "$LIBAVCODEC_DIR/"
cp "$SCRIPT_DIR/ffmetric_x265.h" "$LIBAVCODEC_DIR/"
cp "$SCRIPT_DIR/ffmetric_x265_xgb_model.h" "$LIBAVCODEC_DIR/"
cp "$SCRIPT_DIR/ffmetric_svtav1.c" "$LIBAVCODEC_DIR/"
cp "$SCRIPT_DIR/ffmetric_svtav1.h" "$LIBAVCODEC_DIR/"
cp "$SCRIPT_DIR/ffmetric_svtav1_xgb_model.h" "$LIBAVCODEC_DIR/"
cp "$SCRIPT_DIR/ffmetric_vvenc.c" "$LIBAVCODEC_DIR/"
cp "$SCRIPT_DIR/ffmetric_vvenc.h" "$LIBAVCODEC_DIR/"
cp "$SCRIPT_DIR/ffmetric_vvenc_xgb_model.h" "$LIBAVCODEC_DIR/"

echo "Copied FFmetric files:"
echo "  libavcodec/ffmetric_x264.c"
echo "  libavcodec/ffmetric_x264.h"
echo "  libavcodec/ffmetric_x264_xgb_model.h"
echo "  libavcodec/ffmetric_x265.c"
echo "  libavcodec/ffmetric_x265.h"
echo "  libavcodec/ffmetric_x265_xgb_model.h"
echo "  libavcodec/ffmetric_svtav1.c"
echo "  libavcodec/ffmetric_svtav1.h"
echo "  libavcodec/ffmetric_svtav1_xgb_model.h"
echo "  libavcodec/ffmetric_vvenc.c"
echo "  libavcodec/ffmetric_vvenc.h"
echo "  libavcodec/ffmetric_vvenc_xgb_model.h"
echo

# ------------------------------------------------------------
# Patch libx264.c
# ------------------------------------------------------------

python3 - "$LIBX264_C" <<'PY'
import re
import sys
from pathlib import Path

path = Path(sys.argv[1])
text = path.read_text()

def fail(message):
    print(f"ERROR: {message}")
    sys.exit(1)

def patch_message(message):
    print(f"Patched: {message}")

# ------------------------------------------------------------
# 1. Add #include "ffmetric_x264.h"
# ------------------------------------------------------------

# Older FFmetric versions used ffmetric.h / ffmetric_xgb_model.h
if '#include "ffmetric.h"' in text or '#include "ffmetric_xgb_model.h"' in text:
    text = text.replace('#include "ffmetric.h"', '#include "ffmetric_x264.h"')
    text = text.replace('#include "ffmetric_xgb_model.h"', '#include "ffmetric_x264_xgb_model.h"')
    patch_message('renamed old ffmetric.h include to ffmetric_x264.h')

if '#include "ffmetric_x264.h"' in text:
    pass
else:
    if '#include "ffmetric_x264_xgb_model.h"' in text:
        text = text.replace(
            '#include "ffmetric_x264_xgb_model.h"',
            '#include "ffmetric_x264.h"\n#include "ffmetric_x264_xgb_model.h"',
            1
        )
        patch_message('inserted ffmetric_x264.h include before ffmetric_x264_xgb_model.h')
    elif '#include "golomb.h"\n' in text:
        text = text.replace(
            '#include "golomb.h"\n',
            '#include "golomb.h"\n#include "ffmetric_x264.h"\n',
            1
        )
        patch_message('added ffmetric_x264.h include')
    else:
        fail('could not find include insertion point near #include "golomb.h"')

# ------------------------------------------------------------
# 2. Add int ffmetric and FFMetricContext ffmetric_ctx
# ------------------------------------------------------------

if 'FFMetricContext ffmetric_ctx;' in text:
    pass
else:
    if '    int ffmetric;\n' in text:
        text = text.replace(
            '    int ffmetric;\n',
            '    int ffmetric;\n    FFMetricContext ffmetric_ctx;\n',
            1
        )
        patch_message('added FFMetricContext ffmetric_ctx after existing int ffmetric')
    elif '    int udu_sei;\n' in text:
        text = text.replace(
            '    int udu_sei;\n',
            '    int udu_sei;\n    int ffmetric;\n    FFMetricContext ffmetric_ctx;\n',
            1
        )
        patch_message('added int ffmetric and FFMetricContext ffmetric_ctx')
    else:
        fail('could not find X264Context insertion point near int udu_sei')

# ------------------------------------------------------------
# 3. Replace X264_log()
# ------------------------------------------------------------

new_x264_log = r'''static void X264_log(void *p, int level, const char *fmt, va_list args)
{
    static const int level_map[] = {
        [X264_LOG_ERROR]   = AV_LOG_ERROR,
        [X264_LOG_WARNING] = AV_LOG_WARNING,
        [X264_LOG_INFO]    = AV_LOG_INFO,
        [X264_LOG_DEBUG]   = AV_LOG_DEBUG
    };

    AVCodecContext *avctx = p;
    X264Context *x4 = avctx ? avctx->priv_data : NULL;

    if (level < 0 || level > X264_LOG_DEBUG)
        return;

    if (x4 && x4->ffmetric) {
        char line[1024];
        va_list args2;

        va_copy(args2, args);
        vsnprintf(line, sizeof(line), fmt, args2);
        va_end(args2);

        ffmetric_parse_x264_log(&x4->ffmetric_ctx, line);
    }

    av_vlog(p, level_map[level], fmt, args);
}
'''

if 'ffmetric_parse_x264_log(&x4->ffmetric_ctx, line);' in text:
    pass
else:
    start = text.find('static void X264_log(void *p, int level, const char *fmt, va_list args)')
    if start == -1:
        fail('could not find X264_log function')

    brace_start = text.find('{', start)
    if brace_start == -1:
        fail('could not find opening brace of X264_log')

    depth = 0
    end = None

    for i in range(brace_start, len(text)):
        if text[i] == '{':
            depth += 1
        elif text[i] == '}':
            depth -= 1
            if depth == 0:
                end = i + 1
                break

    if end is None:
        fail('could not find end of X264_log function')

    text = text[:start] + new_x264_log + text[end:]
    patch_message('replaced X264_log with FFmetric hook version')

# ------------------------------------------------------------
# 4. Add ffmetric_reset() in X264_init()
# ------------------------------------------------------------

if 'ffmetric_reset(&x4->ffmetric_ctx);' in text:
    pass
else:
    pattern = (
        r'(static av_cold int X264_init\(AVCodecContext \*avctx\)\n'
        r'\{\n'
        r'\s*X264Context \*x4 = avctx->priv_data;\n'
        r'(?:\s*AVCPBProperties \*cpb_props;\n)?'
        r'(?:\s*int sw,\s*sh;\n|\s*int sw,sh;\n)?'
        r'(?:\s*int ret;\n)?)'
    )

    match = re.search(pattern, text)
    if not match:
        fail('could not find start of X264_init')

    insert_at = match.end()
    text = text[:insert_at] + '\n    ffmetric_reset(&x4->ffmetric_ctx);\n' + text[insert_at:]
    patch_message('added ffmetric_reset in X264_init after declarations')

# ------------------------------------------------------------
# 5. Make x264 log level conditional on -ffmetric
# ------------------------------------------------------------

conditional_log_line_spaced = (
    'x4->params.i_log_level          = x4->ffmetric ? X264_LOG_DEBUG : X264_LOG_INFO;'
)
conditional_log_line_plain = (
    'x4->params.i_log_level = x4->ffmetric ? X264_LOG_DEBUG : X264_LOG_INFO;'
)

if conditional_log_line_spaced in text or conditional_log_line_plain in text:
    pass
else:
    old_lines = [
        'x4->params.i_log_level          = X264_LOG_DEBUG;',
        'x4->params.i_log_level = X264_LOG_DEBUG;',
        'x4->params.i_log_level          = X264_LOG_INFO;',
        'x4->params.i_log_level = X264_LOG_INFO;',
    ]

    replaced = False
    for old in old_lines:
        if old in text:
            if '          ' in old:
                new = conditional_log_line_spaced
            else:
                new = conditional_log_line_plain

            text = text.replace(old, new, 1)
            replaced = True
            patch_message('made x264 log level depend on ffmetric option')
            break

    if not replaced:
        print('Warning: could not find x4->params.i_log_level assignment; please check manually')

# ------------------------------------------------------------
# 6. Add -ffmetric AVOption
# ------------------------------------------------------------

if re.search(r'\{\s*"ffmetric"\s*,', text):
    pass
else:
    option_line = (
        '    { "ffmetric",      "Enable FFmetric perceptual quality prediction", '
        'OFFSET(ffmetric),      AV_OPT_TYPE_BOOL,   { .i64 = 0 }, 0, 1, VE },\n'
    )

    pattern = r'(\s*\{\s*"x264opts"\s*,.*?\},\n)'
    match = re.search(pattern, text)

    if match:
        text = text[:match.end()] + option_line + text[match.end():]
        patch_message('added ffmetric AVOption after x264opts')
    else:
        fail('could not find x264opts option to insert ffmetric AVOption')

# ------------------------------------------------------------
# 7. Add prediction AFTER x264_encoder_close(x4->enc)
# ------------------------------------------------------------

if 'ffmetric_predict(&x4->ffmetric_ctx)' in text:
    pass
else:
    close_fn_start = text.find('static av_cold int X264_close(AVCodecContext *avctx)')
    if close_fn_start == -1:
        fail('could not find X264_close function')

    close_fn_brace_start = text.find('{', close_fn_start)
    if close_fn_brace_start == -1:
        fail('could not find opening brace of X264_close')

    depth = 0
    close_fn_end = None
    for i in range(close_fn_brace_start, len(text)):
        if text[i] == '{':
            depth += 1
        elif text[i] == '}':
            depth -= 1
            if depth == 0:
                close_fn_end = i + 1
                break

    if close_fn_end is None:
        fail('could not find end of X264_close function')

    close_fn_text = text[close_fn_start:close_fn_end]

    close_call_pos = close_fn_text.find('x264_encoder_close(x4->enc);')
    if close_call_pos == -1:
        fail('could not find x264_encoder_close(x4->enc) in X264_close')

    if_start = close_fn_text.rfind('if (x4->enc)', 0, close_call_pos)
    if if_start == -1:
        fail('could not find if (x4->enc) block in X264_close')

    block_brace_start = close_fn_text.find('{', if_start)
    if block_brace_start == -1:
        fail('could not find opening brace of if (x4->enc) block in X264_close')

    depth = 0
    block_end = None
    for i in range(block_brace_start, len(close_fn_text)):
        if close_fn_text[i] == '{':
            depth += 1
        elif close_fn_text[i] == '}':
            depth -= 1
            if depth == 0:
                block_end = i + 1
                break

    if block_end is None:
        fail('could not find end of if (x4->enc) block in X264_close')

    prediction_snippet = '''

    if (x4->ffmetric) {
        double ffmetric_score = ffmetric_predict(&x4->ffmetric_ctx);

        av_log(avctx, AV_LOG_INFO,
               "FFmetric: %.2f\\n",
               ffmetric_score);
    }
'''

    close_fn_text = close_fn_text[:block_end] + prediction_snippet + close_fn_text[block_end:]
    text = text[:close_fn_start] + close_fn_text + text[close_fn_end:]
    patch_message('added FFmetric prediction after x264_encoder_close')

# ------------------------------------------------------------
# Write patched file
# ------------------------------------------------------------

path.write_text(text)
PY

# ------------------------------------------------------------
# Patch libx265.c
# ------------------------------------------------------------

if [[ "$HAVE_X265" == 1 ]]; then
python3 - "$LIBX265_C" <<'PY'
import re
import sys
from pathlib import Path

path = Path(sys.argv[1])
text = path.read_text()

def fail(message):
    print(f"ERROR (libx265.c): {message}")
    sys.exit(1)

def patch_message(message):
    print(f"Patched libx265.c: {message}")

def insert_after(text, anchors, snippet, what):
    for anchor in anchors:
        if anchor in text:
            patch_message(what)
            return text.replace(anchor, anchor + snippet, 1)
    fail(f"could not find insertion point for {what}")

def insert_before(text, anchor, snippet, what):
    if anchor not in text:
        fail(f"could not find insertion point for {what}")
    patch_message(what)
    return text.replace(anchor, snippet + anchor, 1)

# 1. include
if '#include "ffmetric_x265.h"' not in text:
    text = insert_after(text, ['#include "sei.h"\n', '#include "encode.h"\n'],
                        '#include "ffmetric_x265.h"\n', 'added ffmetric_x265.h include')

# 2. context fields
if 'FFMetricX265Context ffmetric_ctx;' not in text:
    text = insert_after(text, ['    int a53_cc;\n', '    int udu_sei;\n'],
                        '    int ffmetric;\n    FFMetricX265Context ffmetric_ctx;\n',
                        'added ffmetric fields to libx265Context')

# 3. turn on x265 per-frame statistics before opening the encoder
open_snippet = """    if (ctx->ffmetric) {
        /* x265 fills the CU/PU statistics FFmetric needs only at csv-log-level >= 2;
         * no CSV file is written unless one is requested with -x265-params csv=...
         * A higher level set by the user is kept. */
        if (ctx->params->csvLogLevel < 2 &&
            ctx->api->param_parse(ctx->params, "csv-log-level", "2") < 0)
            av_log(avctx, AV_LOG_WARNING,
                   "FFmetric: libx265 rejected csv-log-level=2, prediction may be wrong.\\n");
        ffmetric_x265_reset(&ctx->ffmetric_ctx,
                            (double)ctx->params->fpsNum / ctx->params->fpsDenom);
    }

"""
if 'ffmetric_x265_reset(&ctx->ffmetric_ctx' not in text:
    text = insert_before(text, '    ctx->encoder = ctx->api->encoder_open(ctx->params);',
                         open_snippet, 'enabled x265 frame statistics before encoder_open')

# 4. collect each output frame's statistics
frame_snippet = """
    if (ctx->ffmetric)
        ffmetric_x265_add_frame(&ctx->ffmetric_ctx, &x265pic_out->frameData);
"""
if 'ffmetric_x265_add_frame(' not in text:
    m = re.search(r'\n    if \(!nnal\)\n        return 0;\n', text)
    if not m:
        fail('could not find "if (!nnal) return 0;" in libx265_encode_frame')
    text = text[:m.end()] + frame_snippet + text[m.end():]
    patch_message('collect frame statistics for each output frame')

# 5. print the prediction when the encoder is closed
close_snippet = """
    if (ctx->ffmetric && ctx->ffmetric_ctx.n_frames > 0) {
        if (av_log_get_level() >= AV_LOG_DEBUG) {
            double f[FFMETRIC_X265_N_FEATURES];
            char name[64];

            ffmetric_x265_features(&ctx->ffmetric_ctx, f);
            for (int i = 0; i < FFMETRIC_X265_N_FEATURES; i++) {
                ffmetric_x265_feature_name(i, name, sizeof(name));
                av_log(avctx, AV_LOG_DEBUG, "FFmetric feature %s=%.17g\\n", name, f[i]);
            }
        }
        av_log(avctx, AV_LOG_INFO, "FFmetric: %.2f\\n",
               ffmetric_x265_predict(&ctx->ffmetric_ctx));
    }
"""
if 'ffmetric_x265_predict(' not in text:
    text = insert_after(text, ['        ctx->api->encoder_close(ctx->encoder);\n'],
                        close_snippet, 'added FFmetric prediction after encoder_close')

# 6. -ffmetric option
if not re.search(r'\{\s*"ffmetric"\s*,', text):
    m = re.search(r'(\s*\{\s*"x265-params"\s*,.*?\},\n)', text)
    if not m:
        fail('could not find x265-params option to insert ffmetric AVOption')
    text = text[:m.end()] + ('    { "ffmetric",    "Enable FFmetric perceptual quality prediction", '
                             'OFFSET(ffmetric),  AV_OPT_TYPE_BOOL,   { .i64 = 0 }, 0, 1, VE },\n') + text[m.end():]
    patch_message('added ffmetric AVOption after x265-params')

path.write_text(text)
PY
fi

# ------------------------------------------------------------
# Patch libsvtav1.c and configure
# ------------------------------------------------------------

if [[ "$HAVE_SVTAV1" == 1 ]]; then
python3 - "$LIBSVTAV1_C" <<'PY'
import re
import sys
from pathlib import Path

path = Path(sys.argv[1])
text = path.read_text()

def fail(message):
    print(f"ERROR (libsvtav1.c): {message}")
    sys.exit(1)

def patch_message(message):
    print(f"Patched libsvtav1.c: {message}")

def insert_after(text, anchors, snippet, what):
    for anchor in anchors:
        if anchor in text:
            patch_message(what)
            return text.replace(anchor, anchor + snippet, 1)
    fail(f"could not find insertion point for {what}")

def insert_before(text, anchor, snippet, what):
    if anchor not in text:
        fail(f"could not find insertion point for {what}")
    patch_message(what)
    return text.replace(anchor, snippet + anchor, 1)

# 1. include
if '#include "ffmetric_svtav1.h"' not in text:
    text = insert_after(text, ['#include "encode.h"\n', '#include "avcodec.h"\n'],
                        '#include "ffmetric_svtav1.h"\n', 'added ffmetric_svtav1.h include')

# 2. context fields
if 'FFMetricSvtAv1Context ffmetric_ctx;' not in text:
    text = insert_before(text, '} SvtContext;',
                         '    int ffmetric;\n    FFMetricSvtAv1Context ffmetric_ctx;\n',
                         'added ffmetric fields to SvtContext')

# 3. set up the AV1 header reader once the encoder (and its extradata) exists
init_snippet = """    if (svt_enc->ffmetric) {
        ret = ffmetric_svtav1_init(&svt_enc->ffmetric_ctx, avctx);
        if (ret < 0)
            return ret;
    }

"""
if 'ffmetric_svtav1_init(' not in text:
    text = insert_before(text, '    svt_enc->frame = av_frame_alloc();',
                         init_snippet, 'set up FFmetric after the stream header')

# 4. read the frame headers of each output packet
packet_snippet = """    if (svt_enc->ffmetric)
        ffmetric_svtav1_add_packet(&svt_enc->ffmetric_ctx, avctx, pkt);

"""
if 'ffmetric_svtav1_add_packet(' not in text:
    m = re.search(r'\n(    svt_av1_enc_release_out_buffer\(&headerPtr\);\n\n    return 0;\n\})', text)
    if not m:
        fail('could not find the end of eb_receive_packet')
    text = text[:m.start(1)] + packet_snippet + text[m.start(1):]
    patch_message('read frame headers of each output packet')

# 5. print the prediction when the encoder is closed
close_snippet = """
    if (svt_enc->ffmetric) {
        FFMetricSvtAv1Context *fm = &svt_enc->ffmetric_ctx;

        if (!fm->failed && fm->all.n > 0) {
            if (av_log_get_level() >= AV_LOG_DEBUG) {
                double f[FFMETRIC_SVTAV1_N_FEATURES];

                ffmetric_svtav1_features(fm, f);
                for (int i = 0; i < FFMETRIC_SVTAV1_N_FEATURES; i++)
                    av_log(avctx, AV_LOG_DEBUG, "FFmetric feature %s=%.17g\\n",
                           ffmetric_svtav1_feature_name(i), f[i]);
            }
            av_log(avctx, AV_LOG_INFO, "FFmetric: %.2f\\n", ffmetric_svtav1_predict(fm));
        }
        ffmetric_svtav1_uninit(fm);
    }
"""
if 'ffmetric_svtav1_predict(' not in text:
    m = re.search(r'static av_cold int eb_enc_close\(AVCodecContext \*avctx\)\n\{\n    SvtContext \*svt_enc = avctx->priv_data;\n', text)
    if not m:
        fail('could not find the start of eb_enc_close')
    text = text[:m.end()] + close_snippet + text[m.end():]
    patch_message('added FFmetric prediction in eb_enc_close')

# 6. -ffmetric option
if not re.search(r'\{\s*"ffmetric"\s*,', text):
    m = re.search(r'(\s*\{\s*"svtav1-params"\s*,.*?\},\n)', text)
    if not m:
        fail('could not find svtav1-params option to insert ffmetric AVOption')
    text = text[:m.end()] + ('    { "ffmetric", "Enable FFmetric perceptual quality prediction", '
                             'OFFSET(ffmetric), AV_OPT_TYPE_BOOL, { .i64 = 0 }, 0, 1, VE },\n') + text[m.end():]
    patch_message('added ffmetric AVOption after svtav1-params')

path.write_text(text)
PY

python3 - "$CONFIGURE" <<'PY'
import re
import sys
from pathlib import Path

path = Path(sys.argv[1])
text = path.read_text()

# The libsvtav1 encoder needs FFmpeg's AV1 bitstream reader for FFmetric.
m = re.search(r'^libsvtav1_encoder_select="([^"]*)"$', text, flags=re.M)
if m:
    if 'cbs_av1' not in m.group(1).split():
        sel = (m.group(1) + ' cbs_av1').strip()
        text = text[:m.start()] + f'libsvtav1_encoder_select="{sel}"' + text[m.end():]
        print('Patched configure: libsvtav1 encoder selects cbs_av1')
else:
    deps = 'libsvtav1_encoder_deps="libsvtav1"\n'
    if deps not in text:
        print('ERROR (configure): could not find libsvtav1_encoder_deps')
        sys.exit(1)
    text = text.replace(deps, deps + 'libsvtav1_encoder_select="cbs_av1"\n', 1)
    print('Patched configure: libsvtav1 encoder selects cbs_av1')

path.write_text(text)
PY
fi

# ------------------------------------------------------------
# Patch libvvenc.c and configure
# ------------------------------------------------------------

if [[ "$HAVE_VVENC" == 1 ]]; then
python3 - "$LIBVVENC_C" <<'PY'
import re
import sys
from pathlib import Path

path = Path(sys.argv[1])
text = path.read_text()

def fail(message):
    print(f"ERROR (libvvenc.c): {message}")
    sys.exit(1)

def patch_message(message):
    print(f"Patched libvvenc.c: {message}")

def insert_after(text, anchors, snippet, what):
    for anchor in anchors:
        if anchor in text:
            patch_message(what)
            return text.replace(anchor, anchor + snippet, 1)
    fail(f"could not find insertion point for {what}")

def insert_before(text, anchor, snippet, what):
    if anchor not in text:
        fail(f"could not find insertion point for {what}")
    patch_message(what)
    return text.replace(anchor, snippet + anchor, 1)

# 1. include
if '#include "ffmetric_vvenc.h"' not in text:
    text = insert_after(text, ['#include "encode.h"\n', '#include "avcodec.h"\n'],
                        '#include "ffmetric_vvenc.h"\n', 'added ffmetric_vvenc.h include')

# 2. context fields
if 'FFMetricVvencContext ffmetric_ctx;' not in text:
    text = insert_before(text, '} VVenCContext;',
                         '    int ffmetric;\n    FFMetricVvencContext ffmetric_ctx;\n',
                         'added ffmetric fields to VVenCContext')

# 3. set up the VVC header reader once the encoder (and its extradata) exists
init_snippet = """    if (s->ffmetric) {
        ret = ffmetric_vvenc_init(&s->ffmetric_ctx, avctx);
        if (ret < 0)
            return ret;
    }

"""
if 'ffmetric_vvenc_init(' not in text:
    text = insert_before(text, '    s->encode_done = false;\n    return 0;',
                         init_snippet, 'set up FFmetric after the stream header')

# 4. read the headers of each output packet (after its key flag is set)
packet_snippet = """
        if (s->ffmetric)
            ffmetric_vvenc_add_packet(&s->ffmetric_ctx, avctx, pkt);
"""
if 'ffmetric_vvenc_add_packet(' not in text:
    text = insert_after(text, ['        pkt->flags |= AV_PKT_FLAG_KEY * s->au->rap;\n'],
                        packet_snippet, 'read headers of each output packet')

# 5. print the prediction when the encoder is closed
close_snippet = """
    if (s->ffmetric) {
        FFMetricVvencContext *fm = &s->ffmetric_ctx;

        if (!fm->failed && fm->all.n > 0) {
            if (av_log_get_level() >= AV_LOG_DEBUG) {
                double f[FFMETRIC_VVENC_N_FEATURES];

                ffmetric_vvenc_features(fm, f);
                for (int i = 0; i < FFMETRIC_VVENC_N_FEATURES; i++)
                    av_log(avctx, AV_LOG_DEBUG, "FFmetric feature %s=%.17g\\n",
                           ffmetric_vvenc_feature_name(i), f[i]);
            }
            av_log(avctx, AV_LOG_INFO, "FFmetric: %.2f\\n", ffmetric_vvenc_predict(fm));
        }
        ffmetric_vvenc_uninit(fm);
    }
"""
if 'ffmetric_vvenc_predict(' not in text:
    m = re.search(r'static av_cold int vvenc_close\(AVCodecContext \*avctx\)\n\{\n    VVenCContext \*s = avctx->priv_data;\n', text)
    if not m:
        fail('could not find the start of vvenc_close')
    text = text[:m.end()] + close_snippet + text[m.end():]
    patch_message('added FFmetric prediction in vvenc_close')

# 6. -ffmetric option
if not re.search(r'\{\s*"ffmetric"\s*,', text):
    m = re.search(r'(\s*\{\s*"vvenc-params"\s*,.*?\},\n)', text)
    if not m:
        fail('could not find vvenc-params option to insert ffmetric AVOption')
    text = text[:m.end()] + ('    { "ffmetric", "Enable FFmetric perceptual quality prediction", '
                             'OFFSET(ffmetric), AV_OPT_TYPE_BOOL, { .i64 = 0 }, 0, 1, VE },\n') + text[m.end():]
    patch_message('added ffmetric AVOption after vvenc-params')

path.write_text(text)
PY

python3 - "$CONFIGURE" <<'PY'
import re
import sys
from pathlib import Path

path = Path(sys.argv[1])
text = path.read_text()

# The libvvenc encoder needs FFmpeg's VVC bitstream reader for FFmetric.
m = re.search(r'^libvvenc_encoder_select="([^"]*)"$', text, flags=re.M)
if m:
    if 'cbs_h266' not in m.group(1).split():
        sel = (m.group(1) + ' cbs_h266').strip()
        text = text[:m.start()] + f'libvvenc_encoder_select="{sel}"' + text[m.end():]
        print('Patched configure: libvvenc encoder selects cbs_h266')
else:
    deps = 'libvvenc_encoder_deps="libvvenc"\n'
    if deps not in text:
        print('ERROR (configure): could not find libvvenc_encoder_deps')
        sys.exit(1)
    text = text.replace(deps, deps + 'libvvenc_encoder_select="cbs_h266"\n', 1)
    print('Patched configure: libvvenc encoder selects cbs_h266')

path.write_text(text)
PY
fi

echo

# ------------------------------------------------------------
# Patch libavcodec/Makefile
# ------------------------------------------------------------

python3 - "$MAKEFILE" <<'PY'
import re
import sys
from pathlib import Path

path = Path(sys.argv[1])
text = path.read_text()

def patch_obj_line(text, config_name, required=False,
                   codec_obj='libx264.o', ffmetric_obj='ffmetric_x264.o'):
    pattern = rf'^(OBJS-\$\({config_name}\)\s*\+=\s*)(.*{re.escape(codec_obj)}.*)$'

    def repl(match):
        prefix = match.group(1)
        objects = match.group(2).rstrip()
        if ffmetric_obj == 'ffmetric_x264.o' and 'ffmetric.o' in objects.split():
            # Older FFmetric versions compiled ffmetric.o for libx264
            objects = ' '.join('ffmetric_x264.o' if o == 'ffmetric.o' else o for o in objects.split())
            print(f"Patched: renamed ffmetric.o to ffmetric_x264.o in {config_name}")
            return prefix + objects

        if ffmetric_obj in objects.split():
            return match.group(0)

        print(f"Patched: added {ffmetric_obj} to {config_name}")
        return prefix + objects + ' ' + ffmetric_obj

    new_text, count = re.subn(pattern, repl, text, flags=re.M)

    if required and count == 0:
        print(f"Warning: did not find Makefile object line for {config_name}")

    return new_text

text = patch_obj_line(text, 'CONFIG_LIBX264_ENCODER', required=True)
text = patch_obj_line(text, 'CONFIG_LIBX264RGB_ENCODER', required=False)
if (path.parent / 'libx265.c').exists():
    text = patch_obj_line(text, 'CONFIG_LIBX265_ENCODER', required=True,
                          codec_obj='libx265.o', ffmetric_obj='ffmetric_x265.o')
if (path.parent / 'libsvtav1.c').exists() and (path.parent / 'cbs_av1.h').exists():
    text = patch_obj_line(text, 'CONFIG_LIBSVTAV1_ENCODER', required=True,
                          codec_obj='libsvtav1.o', ffmetric_obj='ffmetric_svtav1.o')
if (path.parent / 'libvvenc.c').exists() and (path.parent / 'cbs_h266.h').exists():
    text = patch_obj_line(text, 'CONFIG_LIBVVENC_ENCODER', required=True,
                          codec_obj='libvvenc.o', ffmetric_obj='ffmetric_vvenc.o')

path.write_text(text)
PY

echo
echo "=========================================="
echo " FFmetric installation patch completed"
echo "=========================================="
echo
echo "Next:"
echo "  cd \"$FFMPEG_DIR\""
echo "  ./configure --enable-gpl --enable-libx264 --enable-libx265 --enable-libsvtav1 --enable-libvvenc"
echo "  make -j"
echo
echo "Test:"
echo "  ./ffmpeg -i input.mp4 -c:v libx264 -crf 28 -ffmetric 1 output.mp4"
echo "  ./ffmpeg -i input.mp4 -c:v libx265 -crf 28 -ffmetric 1 output.mp4"
echo "  ./ffmpeg -i input.mp4 -c:v libsvtav1 -crf 35 -ffmetric 1 output.mp4"
echo "  ./ffmpeg -i input.mp4 -c:v libvvenc -qp 32 -ffmetric 1 output.266"
echo