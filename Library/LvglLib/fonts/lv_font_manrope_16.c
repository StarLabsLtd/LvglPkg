/*******************************************************************************
 * Size: 16 px
 * Bpp: 2
 * Opts: --size 16 --bpp 2 --format lvgl --font /home/sean/.local/share/fonts/starlabs/manrope_n4.ttf --range 0x20-0x7e --lv-font-name lv_font_manrope_16 --lv-fallback lv_font_montserrat_14 -o 3rdparty/LvglPkg/Library/LvglLib/fonts/lv_font_manrope_16.c
 ******************************************************************************/

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
#include "lvgl.h"
#else
#include "lvgl/lvgl.h"
#endif

#ifndef LV_FONT_MANROPE_16
#define LV_FONT_MANROPE_16 1
#endif

#if LV_FONT_MANROPE_16

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+0020 " " */

    /* U+0021 "!" */
    0x30, 0xff, 0xe7, 0x60, 0x41, 0x0,

    /* U+0022 "\"" */
    0x32, 0x81, 0xfb, 0x0,

    /* U+0023 "#" */
    0xf, 0x68, 0x30, 0xff, 0x21, 0xff, 0x21, 0x48,
    0x77, 0xd1, 0xe5, 0x7a, 0x7, 0xc5, 0xe3, 0xe8,
    0x3c, 0x88, 0x7f, 0x21, 0x68, 0x77, 0xd1, 0xe5,
    0x7a, 0x7, 0xc5, 0xe2, 0xf4, 0x1e, 0x44, 0x43,
    0xe4, 0x2d, 0xf, 0xda, 0x7, 0xe,

    /* U+0024 "$" */
    0xc, 0x87, 0xe9, 0xe, 0x72, 0x81, 0x55, 0xc6,
    0x6, 0x46, 0x20, 0x21, 0xbc, 0x3a, 0x19, 0x26,
    0xe4, 0x35, 0xc5, 0x87, 0x36, 0xc2, 0x1d, 0xa4,
    0x1f, 0x9d, 0x5, 0x45, 0x5e, 0x64, 0xe, 0x5a,
    0x1d, 0x21, 0x0,

    /* U+0025 "%" */
    0x5, 0xe4, 0x3c, 0x82, 0x3a, 0x21, 0xbc, 0x6,
    0x1b, 0xb, 0x60, 0xff, 0x6c, 0x13, 0x2, 0xcd,
    0x83, 0x47, 0xa7, 0x60, 0xf5, 0xe7, 0x69, 0xe0,
    0xfb, 0x6c, 0xec, 0x3b, 0x60, 0x42, 0xc1, 0x6c,
    0x1f, 0xed, 0x83, 0x42, 0xc0, 0x60, 0xdb, 0xd8,

    /* U+0026 "&" */
    0xb, 0xe8, 0x3d, 0xbe, 0x30, 0xc9, 0x2, 0xc3,
    0x68, 0x7f, 0x4a, 0xf, 0xe6, 0x43, 0xe9, 0x52,
    0xc, 0x27, 0xb9, 0xf, 0xee, 0x81, 0xc8, 0x5a,
    0x19, 0x90, 0x40, 0x81, 0x57, 0x8f, 0x0,

    /* U+0027 "'" */
    0x30, 0xf8,

    /* U+0028 "(" */
    0x9, 0xa, 0x81, 0x38, 0x24, 0x26, 0x2, 0x1b,
    0x43, 0x61, 0x21, 0x90, 0xfe, 0xf0, 0x4a, 0xe,
    0x42, 0xa0, 0x49, 0x5, 0x80,

    /* U+0029 ")" */
    0x10, 0xd2, 0x15, 0x2, 0x58, 0x2e, 0x9, 0xe,
    0x50, 0x6c, 0x3f, 0xf8, 0x58, 0x4a, 0xf, 0xa4,
    0x26, 0x4, 0x86, 0x80,

    /* U+002A "*" */
    0x3, 0x86, 0x42, 0x41, 0x43, 0xc0, 0xc1, 0x40,
    0x4f, 0x5, 0x43, 0x0,

    /* U+002B "+" */
    0xc, 0x87, 0xe8, 0x3f, 0xf9, 0x7f, 0x1f, 0x3,
    0xe3, 0xe0, 0xff, 0xe3, 0x80,

    /* U+002C "," */
    0x20, 0x28, 0x81, 0xa0,

    /* U+002D "-" */
    0x3f, 0x47, 0xe8,

    /* U+002E "." */
    0x57, 0x80,

    /* U+002F "/" */
    0xd, 0x86, 0x43, 0xb4, 0x33, 0x87, 0x21, 0x21,
    0xda, 0x19, 0xc3, 0x90, 0x90, 0xed, 0xc, 0xe1,
    0x0,

    /* U+0030 "0" */
    0x5, 0xe8, 0x2c, 0xf1, 0x93, 0x2, 0x15, 0x86,
    0x70, 0xff, 0xee, 0x38, 0x67, 0x98, 0x61, 0x33,
    0x8c,

    /* U+0031 "1" */
    0x5, 0xa6, 0x1a, 0x81, 0x21, 0xff, 0xdf,

    /* U+0032 "2" */
    0x3, 0xf2, 0x13, 0x4e, 0xa0, 0x51, 0x1d, 0x9,
    0xe, 0x4c, 0x3c, 0x87, 0x90, 0xf9, 0xa0, 0x73,
    0x44, 0x35, 0x34, 0x34, 0xe1, 0xd3, 0x7, 0x92,
    0xfc, 0x80,

    /* U+0033 "3" */
    0x3f, 0xe3, 0xf4, 0x41, 0xd4, 0x42, 0x79, 0x9,
    0x83, 0xe5, 0x58, 0x4d, 0x32, 0xf, 0x48, 0x7f,
    0x41, 0xb4, 0x74, 0x98, 0xdb, 0x70,

    /* U+0034 "4" */
    0xd, 0x61, 0xf3, 0x7, 0x91, 0xf, 0x50, 0x3c,
    0x88, 0x7b, 0x41, 0x21, 0x30, 0x10, 0xa0, 0xfc,
    0xc1, 0xfa, 0xf8, 0xa1, 0xfc, 0x50, 0x3f, 0x80,

    /* U+0035 "5" */
    0x2f, 0xe8, 0x27, 0xf4, 0x16, 0x1f, 0xfc, 0x47,
    0xbc, 0x86, 0x7d, 0x50, 0x3c, 0x8e, 0x87, 0xf2,
    0x1f, 0xed, 0xe, 0x4a, 0x23, 0xa0, 0x69, 0xd4,
    0x0,

    /* U+0036 "6" */
    0x5, 0xe8, 0x2c, 0xf1, 0x93, 0x2, 0xc7, 0xf,
    0xd7, 0xa0, 0xa3, 0xc6, 0x6, 0x4, 0xc6, 0x1b,
    0x43, 0xf3, 0x86, 0xd9, 0x81, 0x31, 0x9e, 0x30,

    /* U+0037 "7" */
    0x7f, 0xc3, 0xfa, 0xf, 0xb4, 0x3c, 0xe1, 0xc8,
    0x87, 0x68, 0x79, 0x83, 0xa0, 0xf9, 0x83, 0x91,
    0xe, 0xd0, 0xf3, 0x6,

    /* U+0038 "8" */
    0x3, 0xf4, 0x13, 0x4e, 0x60, 0x6a, 0x19, 0xf,
    0xfb, 0x42, 0x90, 0x27, 0xc4, 0x4, 0xb8, 0x81,
    0x44, 0x74, 0x24, 0x39, 0x2, 0x1c, 0x94, 0x47,
    0x40, 0xd3, 0x98,

    /* U+0039 "9" */
    0x5, 0xe8, 0x2c, 0xf1, 0x9b, 0x2, 0x62, 0xd,
    0xa2, 0x1b, 0x28, 0x81, 0x43, 0x4f, 0xa0, 0x3f,
    0x41, 0xff, 0x21, 0xa4, 0xa0, 0xe4, 0x67, 0x38,

    /* U+003A ":" */
    0xd, 0x82, 0x2, 0x1f, 0xb0, 0x40,

    /* U+003B ";" */
    0x30, 0x40, 0x43, 0xff, 0x85, 0x1, 0x2, 0x18,

    /* U+003C "<" */
    0x9, 0x40, 0x64, 0x6c, 0x6c, 0x8, 0x85, 0xc8,
    0x5c, 0x85, 0xa0,

    /* U+003D "=" */
    0x3f, 0xf0, 0x3f, 0xf0, 0x7f, 0xf0, 0x3f, 0xf0,
    0x3f, 0xf0,

    /* U+003E ">" */
    0x90, 0xb9, 0x3, 0x44, 0xd, 0x3, 0xe6, 0xc6,
    0xc2, 0xc2,

    /* U+003F "?" */
    0x5, 0xf2, 0x9, 0xf3, 0x1, 0xc1, 0x11, 0x86,
    0x43, 0xe7, 0xe, 0xd4, 0x1b, 0xa0, 0x68, 0x43,
    0xb4, 0x3c, 0xc1, 0xe5, 0x7, 0xbc, 0x10,

    /* U+0040 "@" */
    0x9, 0xbe, 0x83, 0xd4, 0xfc, 0x68, 0x51, 0xa1,
    0x5c, 0x13, 0x7, 0xd6, 0x48, 0x1f, 0x48, 0x85,
    0x82, 0xf3, 0x87, 0xca, 0x4, 0x1e, 0xc5, 0x3,
    0x2, 0xd, 0x3, 0xe1, 0xe8, 0x2a, 0x2f, 0x5f,
    0x20, 0x9d, 0x9, 0xf, 0x74, 0xfc, 0x1f, 0x3f,
    0xa0, 0xc0,

    /* U+0041 "A" */
    0xd, 0xe0, 0xff, 0x21, 0xe9, 0x58, 0x79, 0xe4,
    0x3e, 0x40, 0x86, 0x90, 0x38, 0x67, 0x4, 0x87,
    0x21, 0x90, 0x47, 0xe3, 0x3, 0x7e, 0x90, 0x90,
    0xc8, 0xc8, 0x79, 0xc0,

    /* U+0042 "B" */
    0xff, 0x21, 0x5f, 0x51, 0xf, 0x2b, 0xf, 0xfe,
    0x23, 0x82, 0xfc, 0x20, 0xbe, 0x88, 0x3c, 0xe8,
    0x7f, 0x21, 0xf9, 0xe, 0x70, 0xaf, 0xa7, 0x0,

    /* U+0043 "C" */
    0xa, 0xfc, 0x86, 0xdb, 0xd5, 0x2, 0x34, 0xe,
    0xa1, 0xc3, 0xce, 0x87, 0xea, 0x8, 0x7f, 0xf2,
    0x50, 0xfe, 0x43, 0xf5, 0x6, 0xf, 0x39, 0x3a,
    0xb, 0x50, 0x36, 0xf3, 0x40,

    /* U+0044 "D" */
    0xff, 0x21, 0xaf, 0xaa, 0xf, 0x9d, 0x41, 0xf9,
    0xc3, 0xf6, 0x87, 0xe4, 0x3f, 0xf8, 0xe8, 0x7f,
    0x68, 0x7e, 0x70, 0xf3, 0xa8, 0x17, 0xd5, 0x0,

    /* U+0045 "E" */
    0xff, 0x92, 0xfe, 0x43, 0xff, 0x9b, 0x7e, 0x41,
    0x7e, 0x43, 0xff, 0xad, 0x7f, 0x20,

    /* U+0046 "F" */
    0xff, 0x45, 0xfa, 0xf, 0xfe, 0x8d, 0xf8, 0x17,
    0xe0, 0xff, 0xe8, 0x80,

    /* U+0047 "G" */
    0xa, 0xfa, 0x43, 0x6d, 0xe2, 0x41, 0x1a, 0xa,
    0x80, 0xe1, 0xcc, 0x21, 0xf9, 0xf, 0xfe, 0x3f,
    0xd0, 0x7d, 0xe4, 0x43, 0xfe, 0x70, 0xf3, 0x11,
    0xa0, 0x74, 0x2d, 0xbd, 0x50,

    /* U+0048 "H" */
    0xd0, 0xe7, 0xf, 0xff, 0x15, 0xfd, 0x2, 0xfe,
    0x83, 0xff, 0xb2,

    /* U+0049 "I" */
    0x90, 0xff, 0xe5, 0x0,

    /* U+004A "J" */
    0xe, 0xc3, 0xff, 0xda, 0x87, 0xbc, 0x92, 0x4d,
    0x90,

    /* U+004B "K" */
    0xd0, 0xdc, 0x1e, 0xd8, 0x3a, 0x60, 0xe9, 0x83,
    0xa7, 0xe, 0x9c, 0x3c, 0x88, 0x7b, 0xa2, 0x1e,
    0x68, 0x87, 0x9a, 0x7, 0xcd, 0x87, 0xca, 0xc0,

    /* U+004C "L" */
    0x90, 0xff, 0xfc, 0xe1, 0xe7, 0xf8,

    /* U+004D "M" */
    0xd0, 0xfd, 0xa4, 0x1f, 0x21, 0x90, 0xf4, 0x13,
    0x7, 0x21, 0xb0, 0xf5, 0x3, 0x30, 0x72, 0x1a,
    0x42, 0x90, 0xf3, 0x1, 0x83, 0xd2, 0x48, 0x7f,
    0x4c, 0x1f, 0xa4, 0x3f, 0xc9, 0x7, 0x0,

    /* U+004E "N" */
    0xe0, 0xe7, 0x14, 0x1f, 0xa0, 0xfa, 0x20, 0xfb,
    0x43, 0xf3, 0x87, 0xd0, 0x87, 0xd4, 0xf, 0x95,
    0x87, 0xd1, 0x7, 0xd0, 0x7e, 0x50,

    /* U+004F "O" */
    0xa, 0xfc, 0x87, 0x6d, 0xea, 0x82, 0x8d, 0x3,
    0xa8, 0xe, 0x1e, 0x71, 0xf, 0xda, 0x1f, 0xe4,
    0x3f, 0xf9, 0x68, 0x10, 0xfd, 0xa0, 0x70, 0xf3,
    0x82, 0x34, 0x16, 0xa0, 0xb6, 0xf3, 0x40, 0x0,

    /* U+0050 "P" */
    0xff, 0x41, 0x5f, 0x4c, 0x1e, 0x64, 0x3e, 0x43,
    0xff, 0x8b, 0xa0, 0xbf, 0x30, 0x2f, 0xd0, 0x7f,
    0xf6, 0x80,

    /* U+0051 "Q" */
    0xa, 0xfc, 0x87, 0x6d, 0xea, 0x82, 0x8d, 0x3,
    0xa8, 0xe, 0x1e, 0x71, 0xf, 0xda, 0x1f, 0xe4,
    0x3f, 0xf9, 0x68, 0x10, 0xf2, 0xb4, 0xe, 0x1d,
    0x38, 0x23, 0x41, 0x87, 0xb6, 0xf3, 0x4c,

    /* U+0052 "R" */
    0xff, 0x41, 0x5f, 0x4c, 0x1e, 0x64, 0x3e, 0x43,
    0xff, 0x8b, 0xa0, 0xbf, 0x30, 0x2f, 0x8c, 0x3e,
    0xa0, 0x7c, 0x88, 0x7c, 0xc1, 0xf4, 0x0,

    /* U+0053 "S" */
    0x3, 0xf9, 0x9, 0xa7, 0x99, 0x5, 0x10, 0x54,
    0x1f, 0x94, 0x6, 0x43, 0x40, 0x9b, 0x90, 0xeb,
    0xc5, 0xa1, 0xeb, 0xa0, 0x10, 0xe4, 0x49, 0xf,
    0x23, 0x40, 0x3a, 0xa, 0x3e, 0xa8,

    /* U+0054 "T" */
    0xff, 0xe7, 0xf1, 0x7c, 0x87, 0xff, 0xfc, 0x3f,
    0xf9, 0xa0,

    /* U+0055 "U" */
    0xd0, 0xf6, 0x1f, 0xff, 0xf0, 0xf5, 0x3, 0xa4,
    0x4d, 0x19, 0x81, 0xb7, 0x18, 0x0,

    /* U+0056 "V" */
    0xd0, 0xf6, 0xd0, 0x3e, 0x50, 0x79, 0xc, 0x86,
    0xa0, 0x28, 0x1c, 0x81, 0xc, 0x87, 0x90, 0x50,
    0x35, 0x2, 0x43, 0x20, 0x43, 0xf3, 0x40, 0xf5,
    0x4, 0x3c, 0x87, 0x80,

    /* U+0057 "W" */
    0xa0, 0x67, 0xe, 0xa6, 0x86, 0xc8, 0x33, 0xa1,
    0xc8, 0x87, 0x20, 0x43, 0x41, 0x94, 0xb, 0x2,
    0x22, 0xf, 0x1, 0x40, 0xd1, 0xc0, 0xa0, 0xc8,
    0xe6, 0x88, 0x73, 0x81, 0x10, 0x68, 0x6d, 0x60,
    0xca, 0xc3, 0x25, 0x85, 0x41, 0xf, 0x90, 0x90,
    0xfc, 0x87, 0xc8, 0x40,

    /* U+0058 "X" */
    0x70, 0xe7, 0x15, 0x6, 0xa0, 0x25, 0x2, 0x10,
    0xa8, 0x2b, 0xc, 0x95, 0x7, 0xb4, 0x43, 0xff,
    0x89, 0xa4, 0x1d, 0x16, 0x87, 0x38, 0x1c, 0x2d,
    0xa, 0x22, 0x20, 0xda, 0x0,

    /* U+0059 "Y" */
    0xa0, 0x75, 0x48, 0x65, 0x43, 0x5, 0x20, 0x94,
    0x24, 0x13, 0x14, 0xd, 0x18, 0x87, 0x44, 0x1e,
    0x44, 0x3f, 0xfb, 0x60,

    /* U+005A "Z" */
    0x3f, 0xf0, 0x3f, 0xa2, 0xf, 0xb5, 0x7, 0x95,
    0x7, 0xd2, 0x1f, 0x24, 0x1f, 0x50, 0x3e, 0x84,
    0x3c, 0xac, 0x3e, 0x90, 0xf9, 0x20, 0xfa, 0x3f,
    0xc0,

    /* U+005B "[" */
    0xbc, 0x36, 0x1f, 0xff, 0x2b, 0x0,

    /* U+005C "\\" */
    0x34, 0x33, 0x86, 0xd0, 0xc8, 0x7c, 0x86, 0x70,
    0xda, 0x19, 0xf, 0x90, 0xce, 0x1b, 0x43, 0x20,

    /* U+005D "]" */
    0xbc, 0xd8, 0x7f, 0xfc, 0xac, 0x0,

    /* U+005E "^" */
    0xd, 0x7, 0xdb, 0x87, 0x76, 0xe1, 0x6a, 0x27,
    0x5, 0x2, 0xa0,

    /* U+005F "_" */
    0xff, 0xf5, 0xff, 0xe8,

    /* U+0060 "`" */
    0x10, 0x40, 0xa0,

    /* U+0061 "a" */
    0x5, 0xf4, 0x9, 0xb9, 0x81, 0xa3, 0x24, 0x5,
    0x60, 0x7f, 0x5, 0x4e, 0x98, 0x88, 0x58, 0x88,
    0x24, 0x14, 0xf1, 0x80,

    /* U+0062 "b" */
    0xd0, 0xff, 0xe6, 0x5e, 0x82, 0xbe, 0x30, 0x28,
    0x10, 0x98, 0x67, 0xf, 0x68, 0x7b, 0x4c, 0x33,
    0x8c, 0x8, 0x48, 0xf1, 0x80,

    /* U+0063 "c" */
    0x3, 0xf4, 0x13, 0x4e, 0x70, 0x51, 0x1d, 0x11,
    0xd, 0x7, 0xff, 0x1d, 0x10, 0xd0, 0x28, 0x8e,
    0x81, 0xa7, 0x38,

    /* U+0064 "d" */
    0xf, 0xb4, 0x3f, 0xf9, 0xf, 0xc8, 0x4d, 0x3a,
    0x5, 0x44, 0x70, 0x22, 0x1f, 0xfc, 0xc4, 0x43,
    0xea, 0x23, 0x84, 0xd3, 0xa2, 0x0,

    /* U+0065 "e" */
    0x3, 0xf4, 0x13, 0x4f, 0x18, 0x28, 0x82, 0x14,
    0x21, 0x9c, 0x1f, 0xc8, 0x5f, 0xe9, 0x10, 0xc8,
    0x28, 0x8d, 0x0, 0xd3, 0x8c,

    /* U+0066 "f" */
    0x3, 0xe8, 0x14, 0xe0, 0x90, 0x59, 0xea, 0x67,
    0xa0, 0xff, 0xef, 0x0,

    /* U+0067 "g" */
    0x3, 0xf3, 0x23, 0x4e, 0x88, 0x28, 0x8e, 0x4,
    0x43, 0xff, 0x98, 0x88, 0x7d, 0x44, 0x70, 0x9a,
    0x74, 0xc, 0xfc, 0x87, 0xf9, 0x2d, 0x1c, 0x2a,
    0xb9, 0xc0,

    /* U+0068 "h" */
    0xc3, 0xff, 0x98, 0xde, 0x82, 0x8f, 0x38, 0x18,
    0x18, 0x98, 0x64, 0x3f, 0x61, 0xff, 0xd4,

    /* U+0069 "i" */
    0x99, 0x4, 0x87, 0xff, 0x10,

    /* U+006A "j" */
    0x3, 0x81, 0x82, 0x40, 0xe1, 0xff, 0xde, 0xd3,
    0x60,

    /* U+006B "k" */
    0xd0, 0xff, 0xe7, 0x3a, 0x1d, 0x44, 0x37, 0x21,
    0xb5, 0x6, 0x88, 0x3a, 0x20, 0xf6, 0xc1, 0xed,
    0x83, 0xdb, 0x0,

    /* U+006C "l" */
    0x90, 0xff, 0xe5, 0x0,

    /* U+006D "m" */
    0xdf, 0x92, 0xf2, 0xa, 0x6d, 0xf5, 0x12, 0x48,
    0x50, 0xac, 0x39, 0xc3, 0xff, 0xea,

    /* U+006E "n" */
    0xdb, 0xd0, 0x51, 0xe7, 0x3, 0x3, 0x13, 0xc,
    0x87, 0xec, 0x3f, 0xfa, 0x80,

    /* U+006F "o" */
    0x3, 0xf4, 0x13, 0x4f, 0x18, 0x28, 0x82, 0x14,
    0x21, 0x9c, 0x3e, 0xd0, 0xfb, 0x50, 0x86, 0x72,
    0x88, 0xc2, 0x34, 0xe3, 0x0,

    /* U+0070 "p" */
    0xdb, 0xd0, 0x57, 0xc6, 0x5, 0x2, 0x13, 0xc,
    0xe1, 0xed, 0xf, 0x69, 0x86, 0x71, 0x81, 0x9,
    0x1e, 0x30, 0xaf, 0x41, 0xff, 0xce,

    /* U+0071 "q" */
    0x3, 0xf3, 0x23, 0x4e, 0x88, 0x28, 0x8e, 0x4,
    0x43, 0xff, 0x98, 0x88, 0x7d, 0x44, 0x70, 0x9a,
    0x74, 0xc, 0xfc, 0x87, 0xff, 0x44,

    /* U+0072 "r" */
    0xdf, 0x25, 0x34, 0x50, 0x58, 0x7f, 0xf4, 0x0,

    /* U+0073 "s" */
    0x5, 0xf2, 0xc, 0xf5, 0x10, 0x40, 0x60, 0x3a,
    0x5, 0x14, 0xf9, 0x9, 0xba, 0x88, 0x25, 0x1,
    0x80, 0xac, 0xcf, 0x4a,

    /* U+0074 "t" */
    0x2, 0x1d, 0x7, 0xf7, 0x8f, 0xe3, 0xe0, 0xff,
    0xea, 0xc1, 0xb7, 0xc0,

    /* U+0075 "u" */
    0x30, 0xed, 0xf, 0xff, 0x1c, 0x1f, 0x4a, 0x1c,
    0x26, 0x9d, 0x10,

    /* U+0076 "v" */
    0xa0, 0x6a, 0x90, 0xce, 0x4, 0x8, 0x96, 0xd,
    0x2, 0x80, 0xc1, 0x94, 0x1d, 0x4d, 0xc, 0x8c,
    0x1c, 0x86,

    /* U+0077 "w" */
    0xa0, 0x56, 0x13, 0xe4, 0x24, 0x36, 0xa0, 0xe5,
    0x1, 0x86, 0x15, 0xe0, 0xed, 0x3c, 0xa2, 0x40,
    0x81, 0x40, 0x56, 0x1a, 0x41, 0x62, 0x14, 0xe0,
    0x50, 0x72, 0x21, 0xa0, 0x0,

    /* U+0078 "x" */
    0x70, 0xd6, 0x2a, 0x2, 0xb0, 0x4a, 0x28, 0x1b,
    0xb5, 0x7, 0x24, 0x1c, 0xa2, 0xe, 0xa6, 0xa0,
    0xa5, 0x14, 0x2, 0xa0, 0x2b, 0x0,

    /* U+0079 "y" */
    0xa0, 0x76, 0x48, 0x69, 0x9, 0x9, 0xc1, 0x40,
    0x22, 0x4, 0x2d, 0xc, 0xc3, 0x6, 0x94, 0x1f,
    0xa8, 0x1e, 0x84, 0x3f, 0xf8, 0x74, 0xf, 0xc8,
    0x79, 0x41, 0xc0,

    /* U+007A "z" */
    0x7f, 0xd3, 0xf9, 0x20, 0xe7, 0xe, 0xe0, 0xe9,
    0x41, 0x95, 0x7, 0x50, 0x3b, 0x50, 0x64, 0x7f,
    0x40,

    /* U+007B "{" */
    0x7, 0x81, 0xb8, 0x58, 0x7f, 0xf3, 0x10, 0x41,
    0xfd, 0x7, 0x90, 0xff, 0xe6, 0x61, 0x4e, 0x0,

    /* U+007C "|" */
    0xa0, 0x7f, 0xf2, 0x80,

    /* U+007D "}" */
    0x7c, 0x7, 0x10, 0x9c, 0x3f, 0xfa, 0x12, 0x1c,
    0x82, 0x50, 0x7f, 0xf3, 0xdc, 0x71, 0x0,

    /* U+007E "~" */
    0xf, 0xeb, 0xd1, 0x41, 0xa3, 0xb9, 0x2b, 0xe4
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 51, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 0, .adv_w = 80, .box_w = 3, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 6, .adv_w = 100, .box_w = 5, .box_h = 3, .ofs_x = 0, .ofs_y = 9},
    {.bitmap_index = 10, .adv_w = 236, .box_w = 14, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 48, .adv_w = 151, .box_w = 9, .box_h = 16, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 83, .adv_w = 231, .box_w = 14, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 123, .adv_w = 167, .box_w = 11, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 154, .adv_w = 55, .box_w = 3, .box_h = 3, .ofs_x = 0, .ofs_y = 9},
    {.bitmap_index = 156, .adv_w = 109, .box_w = 5, .box_h = 17, .ofs_x = 2, .ofs_y = -3},
    {.bitmap_index = 177, .adv_w = 109, .box_w = 5, .box_h = 17, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 197, .adv_w = 112, .box_w = 7, .box_h = 6, .ofs_x = 0, .ofs_y = 6},
    {.bitmap_index = 209, .adv_w = 148, .box_w = 9, .box_h = 8, .ofs_x = 0, .ofs_y = 2},
    {.bitmap_index = 222, .adv_w = 68, .box_w = 3, .box_h = 4, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 226, .adv_w = 108, .box_w = 6, .box_h = 2, .ofs_x = 0, .ofs_y = 4},
    {.bitmap_index = 229, .adv_w = 65, .box_w = 2, .box_h = 2, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 231, .adv_w = 99, .box_w = 6, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 248, .adv_w = 156, .box_w = 8, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 265, .adv_w = 100, .box_w = 5, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 272, .adv_w = 146, .box_w = 9, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 298, .adv_w = 142, .box_w = 8, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 320, .adv_w = 151, .box_w = 9, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 344, .adv_w = 148, .box_w = 9, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 369, .adv_w = 159, .box_w = 8, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 393, .adv_w = 129, .box_w = 8, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 413, .adv_w = 149, .box_w = 9, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 440, .adv_w = 159, .box_w = 8, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 464, .adv_w = 77, .box_w = 3, .box_h = 8, .ofs_x = 1, .ofs_y = 1},
    {.bitmap_index = 470, .adv_w = 78, .box_w = 3, .box_h = 11, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 478, .adv_w = 157, .box_w = 5, .box_h = 8, .ofs_x = 2, .ofs_y = 1},
    {.bitmap_index = 489, .adv_w = 192, .box_w = 10, .box_h = 5, .ofs_x = 1, .ofs_y = 3},
    {.bitmap_index = 499, .adv_w = 157, .box_w = 5, .box_h = 8, .ofs_x = 3, .ofs_y = 1},
    {.bitmap_index = 509, .adv_w = 134, .box_w = 8, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 532, .adv_w = 231, .box_w = 13, .box_h = 13, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 574, .adv_w = 162, .box_w = 10, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 602, .adv_w = 157, .box_w = 9, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 626, .adv_w = 183, .box_w = 11, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 655, .adv_w = 172, .box_w = 10, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 679, .adv_w = 146, .box_w = 8, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 693, .adv_w = 129, .box_w = 7, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 705, .adv_w = 180, .box_w = 11, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 734, .adv_w = 175, .box_w = 9, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 745, .adv_w = 60, .box_w = 2, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 749, .adv_w = 119, .box_w = 7, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 758, .adv_w = 152, .box_w = 9, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 782, .adv_w = 131, .box_w = 7, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 788, .adv_w = 215, .box_w = 12, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 819, .adv_w = 175, .box_w = 9, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 841, .adv_w = 185, .box_w = 12, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 873, .adv_w = 155, .box_w = 9, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 891, .adv_w = 185, .box_w = 12, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 922, .adv_w = 161, .box_w = 9, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 945, .adv_w = 158, .box_w = 10, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 975, .adv_w = 153, .box_w = 10, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 985, .adv_w = 180, .box_w = 10, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 999, .adv_w = 154, .box_w = 10, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1027, .adv_w = 239, .box_w = 15, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1071, .adv_w = 155, .box_w = 10, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1100, .adv_w = 142, .box_w = 9, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1120, .adv_w = 157, .box_w = 10, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1145, .adv_w = 104, .box_w = 4, .box_h = 18, .ofs_x = 2, .ofs_y = -4},
    {.bitmap_index = 1151, .adv_w = 99, .box_w = 6, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1167, .adv_w = 104, .box_w = 4, .box_h = 18, .ofs_x = 1, .ofs_y = -4},
    {.bitmap_index = 1173, .adv_w = 171, .box_w = 9, .box_h = 5, .ofs_x = 1, .ofs_y = 7},
    {.bitmap_index = 1184, .adv_w = 169, .box_w = 11, .box_h = 2, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 1188, .adv_w = 125, .box_w = 3, .box_h = 3, .ofs_x = 2, .ofs_y = 13},
    {.bitmap_index = 1191, .adv_w = 142, .box_w = 8, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1211, .adv_w = 152, .box_w = 8, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1232, .adv_w = 142, .box_w = 9, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1251, .adv_w = 152, .box_w = 9, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1273, .adv_w = 150, .box_w = 9, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1294, .adv_w = 91, .box_w = 6, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1306, .adv_w = 152, .box_w = 9, .box_h = 13, .ofs_x = 0, .ofs_y = -4},
    {.bitmap_index = 1332, .adv_w = 152, .box_w = 8, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1347, .adv_w = 60, .box_w = 2, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1352, .adv_w = 64, .box_w = 4, .box_h = 16, .ofs_x = -1, .ofs_y = -4},
    {.bitmap_index = 1361, .adv_w = 127, .box_w = 8, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1380, .adv_w = 60, .box_w = 2, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1384, .adv_w = 217, .box_w = 12, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1398, .adv_w = 152, .box_w = 8, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1411, .adv_w = 151, .box_w = 9, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1432, .adv_w = 152, .box_w = 8, .box_h = 13, .ofs_x = 1, .ofs_y = -4},
    {.bitmap_index = 1454, .adv_w = 152, .box_w = 9, .box_h = 13, .ofs_x = 0, .ofs_y = -4},
    {.bitmap_index = 1476, .adv_w = 92, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1484, .adv_w = 134, .box_w = 8, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1504, .adv_w = 103, .box_w = 6, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1516, .adv_w = 152, .box_w = 9, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1527, .adv_w = 130, .box_w = 8, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1545, .adv_w = 196, .box_w = 12, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1574, .adv_w = 135, .box_w = 9, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1596, .adv_w = 135, .box_w = 9, .box_h = 13, .ofs_x = 0, .ofs_y = -4},
    {.bitmap_index = 1623, .adv_w = 136, .box_w = 8, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1640, .adv_w = 107, .box_w = 5, .box_h = 18, .ofs_x = 2, .ofs_y = -4},
    {.bitmap_index = 1656, .adv_w = 65, .box_w = 2, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1660, .adv_w = 107, .box_w = 5, .box_h = 18, .ofs_x = 0, .ofs_y = -4},
    {.bitmap_index = 1675, .adv_w = 169, .box_w = 8, .box_h = 4, .ofs_x = 1, .ofs_y = 3}
};

/*---------------------
 *  CHARACTER MAPPING
 *--------------------*/



/*Collect the unicode lists and glyph_id offsets*/
static const lv_font_fmt_txt_cmap_t cmaps[] =
{
    {
        .range_start = 32, .range_length = 95, .glyph_id_start = 1,
        .unicode_list = NULL, .glyph_id_ofs_list = NULL, .list_length = 0, .type = LV_FONT_FMT_TXT_CMAP_FORMAT0_TINY
    }
};

/*-----------------
 *    KERNING
 *----------------*/


/*Pair left and right glyphs for kerning*/
static const uint8_t kern_pair_glyph_ids[] =
{
    3, 13,
    3, 15,
    3, 68,
    3, 69,
    3, 70,
    3, 72,
    3, 80,
    3, 82,
    3, 84,
    5, 5,
    5, 10,
    5, 13,
    5, 15,
    5, 52,
    5, 55,
    5, 56,
    5, 57,
    5, 58,
    5, 62,
    5, 90,
    5, 94,
    8, 5,
    8, 8,
    8, 21,
    8, 34,
    8, 52,
    8, 66,
    8, 68,
    8, 69,
    8, 70,
    8, 72,
    8, 74,
    8, 77,
    8, 80,
    8, 82,
    8, 84,
    9, 5,
    9, 24,
    9, 36,
    9, 40,
    9, 48,
    9, 50,
    9, 52,
    9, 66,
    9, 68,
    9, 69,
    9, 70,
    9, 75,
    9, 80,
    9, 82,
    9, 84,
    9, 90,
    10, 87,
    10, 88,
    13, 18,
    14, 20,
    14, 21,
    14, 34,
    14, 43,
    14, 53,
    14, 55,
    14, 56,
    14, 57,
    14, 58,
    14, 89,
    15, 18,
    16, 16,
    16, 66,
    16, 68,
    16, 69,
    16, 70,
    16, 78,
    16, 79,
    16, 80,
    16, 81,
    16, 84,
    16, 89,
    18, 13,
    18, 15,
    19, 21,
    19, 34,
    21, 3,
    21, 8,
    21, 10,
    21, 13,
    21, 15,
    21, 21,
    21, 26,
    21, 34,
    21, 53,
    21, 55,
    21, 56,
    21, 57,
    21, 58,
    21, 62,
    21, 84,
    21, 87,
    21, 88,
    21, 89,
    21, 90,
    21, 91,
    21, 94,
    22, 19,
    23, 18,
    23, 26,
    24, 13,
    24, 14,
    24, 15,
    24, 21,
    24, 24,
    24, 34,
    26, 13,
    26, 15,
    26, 24,
    27, 16,
    34, 3,
    34, 5,
    34, 8,
    34, 14,
    34, 21,
    34, 34,
    34, 36,
    34, 40,
    34, 48,
    34, 50,
    34, 52,
    34, 53,
    34, 54,
    34, 55,
    34, 56,
    34, 58,
    34, 71,
    34, 85,
    34, 87,
    34, 88,
    34, 90,
    35, 13,
    35, 15,
    35, 53,
    35, 55,
    35, 56,
    35, 57,
    35, 58,
    36, 5,
    36, 10,
    36, 13,
    36, 15,
    36, 21,
    36, 34,
    36, 52,
    36, 55,
    36, 56,
    36, 57,
    36, 58,
    36, 62,
    36, 94,
    37, 10,
    37, 13,
    37, 15,
    37, 21,
    37, 34,
    37, 53,
    37, 55,
    37, 56,
    37, 57,
    37, 58,
    37, 59,
    37, 62,
    37, 94,
    38, 5,
    38, 36,
    38, 40,
    38, 48,
    38, 50,
    38, 52,
    39, 13,
    39, 15,
    39, 21,
    39, 34,
    39, 43,
    39, 66,
    39, 68,
    39, 69,
    39, 70,
    39, 80,
    39, 82,
    40, 13,
    40, 15,
    40, 21,
    40, 34,
    40, 53,
    40, 55,
    40, 56,
    40, 57,
    40, 58,
    42, 58,
    43, 13,
    43, 15,
    43, 21,
    43, 34,
    44, 1,
    44, 5,
    44, 14,
    44, 36,
    44, 40,
    44, 48,
    44, 50,
    44, 52,
    44, 68,
    44, 69,
    44, 70,
    44, 72,
    44, 80,
    44, 82,
    44, 84,
    44, 85,
    44, 86,
    44, 90,
    45, 1,
    45, 3,
    45, 8,
    45, 10,
    45, 14,
    45, 40,
    45, 48,
    45, 50,
    45, 53,
    45, 55,
    45, 56,
    45, 58,
    45, 62,
    45, 71,
    45, 85,
    45, 87,
    45, 88,
    45, 90,
    45, 94,
    48, 10,
    48, 13,
    48, 15,
    48, 21,
    48, 34,
    48, 53,
    48, 55,
    48, 56,
    48, 57,
    48, 58,
    48, 62,
    48, 89,
    48, 94,
    49, 10,
    49, 13,
    49, 15,
    49, 21,
    49, 34,
    49, 43,
    49, 57,
    49, 62,
    49, 66,
    49, 68,
    49, 69,
    49, 70,
    49, 71,
    49, 80,
    49, 94,
    50, 10,
    50, 13,
    50, 15,
    50, 21,
    50, 34,
    50, 53,
    50, 55,
    50, 56,
    50, 57,
    50, 58,
    50, 62,
    50, 89,
    50, 94,
    51, 36,
    51, 58,
    52, 5,
    52, 10,
    52, 13,
    52, 15,
    52, 52,
    52, 55,
    52, 56,
    52, 57,
    52, 58,
    52, 62,
    52, 90,
    52, 94,
    53, 1,
    53, 13,
    53, 14,
    53, 15,
    53, 21,
    53, 27,
    53, 28,
    53, 34,
    53, 43,
    53, 53,
    53, 58,
    53, 66,
    53, 68,
    53, 69,
    53, 70,
    53, 72,
    53, 78,
    53, 79,
    53, 80,
    53, 81,
    53, 82,
    53, 83,
    53, 84,
    53, 86,
    53, 87,
    53, 88,
    53, 89,
    53, 90,
    53, 91,
    54, 5,
    54, 13,
    54, 15,
    54, 21,
    54, 34,
    54, 52,
    55, 5,
    55, 13,
    55, 14,
    55, 15,
    55, 21,
    55, 27,
    55, 28,
    55, 34,
    55, 36,
    55, 40,
    55, 43,
    55, 48,
    55, 50,
    55, 52,
    55, 66,
    55, 68,
    55, 69,
    55, 70,
    55, 72,
    55, 74,
    55, 77,
    55, 78,
    55, 79,
    55, 80,
    55, 81,
    55, 82,
    55, 84,
    55, 86,
    55, 87,
    55, 88,
    55, 89,
    55, 91,
    56, 5,
    56, 13,
    56, 14,
    56, 15,
    56, 21,
    56, 27,
    56, 28,
    56, 34,
    56, 36,
    56, 40,
    56, 43,
    56, 48,
    56, 50,
    56, 52,
    56, 66,
    56, 68,
    56, 69,
    56, 70,
    56, 72,
    56, 74,
    56, 77,
    56, 78,
    56, 79,
    56, 80,
    56, 81,
    56, 82,
    56, 84,
    56, 86,
    56, 87,
    56, 88,
    56, 89,
    56, 91,
    57, 5,
    57, 14,
    57, 16,
    57, 36,
    57, 40,
    57, 48,
    57, 50,
    57, 52,
    57, 53,
    57, 68,
    57, 69,
    57, 70,
    57, 80,
    58, 1,
    58, 5,
    58, 13,
    58, 14,
    58, 15,
    58, 21,
    58, 27,
    58, 28,
    58, 34,
    58, 36,
    58, 40,
    58, 42,
    58, 43,
    58, 48,
    58, 50,
    58, 52,
    58, 53,
    58, 57,
    58, 58,
    58, 66,
    58, 67,
    58, 68,
    58, 69,
    58, 70,
    58, 72,
    58, 78,
    58, 79,
    58, 80,
    58, 81,
    58, 82,
    58, 83,
    58, 84,
    58, 86,
    58, 87,
    58, 88,
    58, 89,
    58, 90,
    58, 91,
    59, 53,
    59, 87,
    59, 88,
    60, 5,
    60, 24,
    60, 36,
    60, 40,
    60, 48,
    60, 50,
    60, 52,
    60, 66,
    60, 68,
    60, 69,
    60, 70,
    60, 75,
    60, 80,
    60, 82,
    60, 84,
    60, 90,
    62, 87,
    62, 88,
    66, 3,
    66, 8,
    66, 10,
    66, 53,
    66, 55,
    66, 56,
    66, 58,
    66, 62,
    66, 87,
    66, 88,
    66, 90,
    66, 94,
    67, 3,
    67, 8,
    67, 10,
    67, 13,
    67, 15,
    67, 21,
    67, 26,
    67, 34,
    67, 53,
    67, 55,
    67, 56,
    67, 57,
    67, 58,
    67, 62,
    67, 84,
    67, 87,
    67, 88,
    67, 89,
    67, 90,
    67, 91,
    67, 94,
    68, 3,
    68, 8,
    68, 10,
    68, 13,
    68, 15,
    68, 53,
    68, 55,
    68, 56,
    68, 58,
    68, 62,
    68, 66,
    68, 68,
    68, 69,
    68, 70,
    68, 74,
    68, 77,
    68, 80,
    68, 90,
    68, 94,
    69, 58,
    70, 9,
    70, 10,
    70, 13,
    70, 15,
    70, 53,
    70, 55,
    70, 56,
    70, 58,
    70, 60,
    70, 62,
    70, 66,
    70, 78,
    70, 79,
    70, 81,
    70, 87,
    70, 88,
    70, 89,
    70, 90,
    70, 92,
    70, 94,
    71, 8,
    71, 13,
    71, 15,
    71, 42,
    71, 53,
    71, 66,
    71, 67,
    71, 68,
    71, 69,
    71, 70,
    71, 73,
    71, 74,
    71, 76,
    71, 77,
    71, 80,
    72, 53,
    72, 58,
    73, 3,
    73, 8,
    73, 10,
    73, 53,
    73, 62,
    73, 94,
    74, 8,
    76, 14,
    76, 68,
    76, 69,
    76, 70,
    76, 80,
    76, 82,
    76, 84,
    77, 8,
    78, 3,
    78, 8,
    78, 10,
    78, 53,
    78, 58,
    78, 62,
    78, 68,
    78, 69,
    78, 70,
    78, 80,
    78, 90,
    78, 94,
    79, 3,
    79, 8,
    79, 10,
    79, 53,
    79, 58,
    79, 62,
    79, 68,
    79, 69,
    79, 70,
    79, 80,
    79, 90,
    79, 94,
    80, 3,
    80, 8,
    80, 10,
    80, 13,
    80, 15,
    80, 21,
    80, 26,
    80, 34,
    80, 53,
    80, 55,
    80, 56,
    80, 57,
    80, 58,
    80, 62,
    80, 84,
    80, 87,
    80, 88,
    80, 89,
    80, 90,
    80, 91,
    80, 94,
    81, 3,
    81, 8,
    81, 10,
    81, 13,
    81, 15,
    81, 21,
    81, 26,
    81, 34,
    81, 53,
    81, 55,
    81, 56,
    81, 57,
    81, 58,
    81, 62,
    81, 84,
    81, 87,
    81, 88,
    81, 89,
    81, 90,
    81, 91,
    81, 94,
    82, 58,
    83, 10,
    83, 13,
    83, 15,
    83, 58,
    83, 62,
    83, 66,
    83, 68,
    83, 69,
    83, 70,
    83, 72,
    83, 80,
    83, 84,
    83, 90,
    83, 94,
    84, 3,
    84, 8,
    84, 10,
    84, 53,
    84, 55,
    84, 56,
    84, 58,
    84, 62,
    84, 87,
    84, 88,
    84, 89,
    84, 90,
    84, 94,
    85, 58,
    85, 68,
    85, 69,
    85, 70,
    85, 80,
    85, 90,
    86, 58,
    87, 9,
    87, 10,
    87, 13,
    87, 15,
    87, 21,
    87, 34,
    87, 53,
    87, 58,
    87, 60,
    87, 62,
    87, 66,
    87, 68,
    87, 69,
    87, 70,
    87, 72,
    87, 80,
    87, 82,
    87, 84,
    87, 90,
    87, 92,
    87, 94,
    88, 9,
    88, 10,
    88, 13,
    88, 15,
    88, 21,
    88, 34,
    88, 53,
    88, 58,
    88, 60,
    88, 62,
    88, 66,
    88, 68,
    88, 69,
    88, 70,
    88, 72,
    88, 80,
    88, 82,
    88, 84,
    88, 90,
    88, 92,
    88, 94,
    89, 53,
    89, 58,
    89, 66,
    89, 68,
    89, 69,
    89, 70,
    89, 72,
    89, 80,
    89, 82,
    89, 87,
    89, 88,
    90, 13,
    90, 15,
    90, 21,
    90, 34,
    90, 53,
    90, 58,
    90, 66,
    90, 68,
    90, 69,
    90, 70,
    90, 71,
    90, 72,
    90, 80,
    90, 85,
    91, 53,
    91, 58,
    91, 66,
    91, 68,
    91, 69,
    91, 70,
    91, 80,
    91, 82,
    91, 90,
    92, 5,
    92, 24,
    92, 36,
    92, 40,
    92, 48,
    92, 50,
    92, 52,
    92, 66,
    92, 68,
    92, 69,
    92, 70,
    92, 75,
    92, 80,
    92, 82,
    92, 84,
    92, 90,
    94, 87,
    94, 88
};

/* Kerning between the respective left and right glyphs
 * 4.4 format which needs to scaled with `kern_scale`*/
static const int8_t kern_pair_values[] =
{
    -54, -54, -8, -8, -8, -8, -8, -8,
    -8, 4, -15, -6, -6, 4, -5, -5,
    -8, -8, -15, -3, -15, -5, 3, -31,
    -31, -5, -8, -18, -18, -18, -8, 8,
    8, -18, -8, -20, -10, 7, -10, -14,
    -14, -14, -10, -5, -10, -10, -10, 8,
    -10, -10, -10, -3, -7, -7, -31, -10,
    3, -5, -8, -20, -12, -12, -13, -20,
    -5, -31, -36, -8, -13, -13, -13, -8,
    -8, -13, -8, -8, -5, -10, -10, -5,
    -5, -8, -8, -10, -5, -5, 3, -3,
    3, -15, -8, -8, -5, -20, -10, -1,
    -5, -5, -3, -5, -5, -10, -7, -4,
    -3, -17, -3, -17, -10, 7, -10, -5,
    -5, -3, -20, -26, -5, -26, -10, 9,
    9, -5, -5, -5, -5, -5, -15, -5,
    -18, -18, -15, -6, -5, -10, -10, -13,
    -8, -8, -5, -8, -8, -8, -8, 8,
    -15, -13, -13, -5, -5, 8, -5, -5,
    -8, -8, -15, -15, -15, -13, -13, -5,
    -5, -5, -8, -8, -8, -8, -2, -15,
    -15, -7, -6, -8, -8, -8, -7, -29,
    -29, -3, -3, -4, -5, -4, -4, -4,
    -4, -5, -13, -13, -5, -5, -5, -8,
    -8, -8, -8, -10, -13, -13, -5, -5,
    -5, -8, -13, -3, -9, -9, -8, -8,
    -10, -10, -10, -8, -10, -9, -5, -8,
    -9, -12, -13, -31, -31, -8, -20, -5,
    -5, -5, -26, -20, -20, -26, -8, -5,
    -6, -9, -9, -13, -8, -15, -13, -13,
    -5, -5, -5, -8, -8, -13, -8, -15,
    -5, -15, -15, -41, -41, -13, -13, -4,
    -8, -15, -6, -1, -1, -1, 10, -1,
    -15, -15, -8, -8, -5, -5, -5, -8,
    -8, -8, -8, -15, -5, -15, -3, -3,
    4, -15, -6, -6, 4, -5, -5, -8,
    -8, -15, -3, -15, -8, -26, -26, -26,
    -5, -26, -23, -5, -20, 15, 8, -18,
    -20, -20, -20, -20, -13, -13, -20, -13,
    -20, -13, -15, -13, -15, -15, -18, -18,
    -15, -8, -5, -5, -8, -8, -8, -5,
    -15, -12, -15, -18, -13, -13, -18, -5,
    -5, -8, -5, -5, -5, -12, -15, -15,
    -15, -12, -5, -5, -8, -8, -15, -8,
    -12, -8, -8, -8, -8, -8, -5, -5,
    -15, -12, -15, -18, -13, -13, -18, -5,
    -5, -8, -5, -5, -5, -12, -15, -15,
    -15, -12, -5, -5, -8, -8, -15, -8,
    -12, -8, -8, -8, -8, -8, -5, -5,
    -8, 10, -8, -8, -8, -8, -5, 10,
    -5, -5, -5, -5, -10, -8, -36, -26,
    -36, -18, -9, -20, -18, -10, -10, -4,
    -20, -10, -10, -8, 8, -5, 8, -20,
    -4, -20, -20, -20, -20, -13, -13, -20,
    -13, -20, -10, -20, -10, -9, -9, -8,
    -9, -9, 10, -15, -15, -10, 7, -10,
    -14, -14, -14, -10, -5, -10, -10, -10,
    8, -10, -10, -10, -3, -7, -7, -5,
    -5, -5, -15, -8, -8, -15, -5, -5,
    -5, -8, -5, -5, -5, -10, -5, -5,
    3, -3, 3, -15, -8, -8, -5, -20,
    -10, -1, -5, -5, -5, -7, -5, -10,
    -5, -5, -10, -5, -5, -15, -8, -8,
    -15, -10, -1, -4, -4, -4, -4, -4,
    -4, -5, -10, -10, -3, -10, -5, -5,
    -15, -8, -8, -15, -3, -10, -3, -4,
    -4, -4, -5, -5, -5, -3, -3, -10,
    8, -13, -13, 8, 15, -4, 8, -5,
    -5, -5, 8, 4, 8, 4, -5, -13,
    -13, -5, -5, -5, -15, -5, -5, -8,
    -8, -3, -3, -3, -3, -8, -3, -8,
    -5, -10, -5, -15, -18, -5, -1, -1,
    -1, -1, -5, -5, -5, -10, -5, -15,
    -18, -5, -1, -1, -1, -1, -5, -5,
    -8, -8, -10, -5, -5, 3, -3, 3,
    -15, -8, -8, -5, -20, -10, -1, -5,
    -5, -3, -5, -5, -10, -8, -8, -10,
    -5, -5, 3, -3, 3, -15, -8, -8,
    -5, -20, -10, -1, -5, -5, -3, -5,
    -5, -10, -10, -5, -20, -20, -5, -5,
    -5, -3, -3, -3, -5, -3, -5, -2,
    -5, -5, -5, -7, -13, -8, -8, -15,
    -7, -5, -5, -5, -5, -7, -5, -5,
    -5, -5, -5, -4, -10, -10, -5, -20,
    -20, -3, -3, -15, -9, -10, -5, -8,
    -5, -5, -5, -5, -5, -5, -5, -1,
    -10, -5, -10, -5, -20, -20, -3, -3,
    -15, -9, -10, -5, -8, -5, -5, -5,
    -5, -5, -5, -5, -1, -10, -5, -13,
    -8, -5, -5, -5, -5, -5, -5, -5,
    -3, -3, -20, -20, -3, -3, -10, -9,
    -5, -5, -5, -5, 10, -3, -5, 10,
    -13, -9, -8, -10, -10, -10, -10, -8,
    -4, -10, 7, -10, -14, -14, -14, -10,
    -5, -10, -10, -10, 8, -10, -10, -10,
    -3, -7, -7
};

/*Collect the kern pair's data in one place*/
static const lv_font_fmt_txt_kern_pair_t kern_pairs =
{
    .glyph_ids = kern_pair_glyph_ids,
    .values = kern_pair_values,
    .pair_cnt = 763,
    .glyph_ids_size = 0
};

/*--------------------
 *  ALL CUSTOM DATA
 *--------------------*/

#if LVGL_VERSION_MAJOR == 8
/*Store all the custom data of the font*/
static  lv_font_fmt_txt_glyph_cache_t cache;
#endif

#if LVGL_VERSION_MAJOR >= 8
static const lv_font_fmt_txt_dsc_t font_dsc = {
#else
static lv_font_fmt_txt_dsc_t font_dsc = {
#endif
    .glyph_bitmap = glyph_bitmap,
    .glyph_dsc = glyph_dsc,
    .cmaps = cmaps,
    .kern_dsc = &kern_pairs,
    .kern_scale = 16,
    .cmap_num = 1,
    .bpp = 2,
    .kern_classes = 0,
    .bitmap_format = 1,
#if LVGL_VERSION_MAJOR == 8
    .cache = &cache
#endif
};

extern const lv_font_t lv_font_montserrat_14;


/*-----------------
 *  PUBLIC FONT
 *----------------*/

/*Initialize a public general font descriptor*/
#if LVGL_VERSION_MAJOR >= 8
const lv_font_t lv_font_manrope_16 = {
#else
lv_font_t lv_font_manrope_16 = {
#endif
    .get_glyph_dsc = lv_font_get_glyph_dsc_fmt_txt,    /*Function pointer to get glyph's data*/
    .get_glyph_bitmap = lv_font_get_bitmap_fmt_txt,    /*Function pointer to get glyph's bitmap*/
    .line_height = 20,          /*The maximum line height required by the font*/
    .base_line = 4,             /*Baseline measured from the bottom of the line*/
#if !(LVGL_VERSION_MAJOR == 6 && LVGL_VERSION_MINOR == 0)
    .subpx = LV_FONT_SUBPX_NONE,
#endif
#if LV_VERSION_CHECK(7, 4, 0) || LVGL_VERSION_MAJOR >= 8
    .underline_position = -1,
    .underline_thickness = 0,
#endif
    .dsc = &font_dsc,          /*The custom font data. Will be accessed by `get_glyph_bitmap/dsc` */
#if LV_VERSION_CHECK(8, 2, 0) || LVGL_VERSION_MAJOR >= 9
    .fallback = &lv_font_montserrat_14,
#endif
    .user_data = NULL,
};



#endif /*#if LV_FONT_MANROPE_16*/

