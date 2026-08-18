/*******************************************************************************
 * Size: 22 px
 * Bpp: 4
 * Opts: --font /fonts/FontAwesome5.ttf -o /fonts/font_sym_ud_data.c --size 22 --bpp 4 --format lvgl --no-compress --range 0xF077-0xF078 --lv-fallback font_sym_kb
 ******************************************************************************/

#ifdef __has_include
    #if __has_include("lvgl.h")
        #ifndef LV_LVGL_H_INCLUDE_SIMPLE
            #define LV_LVGL_H_INCLUDE_SIMPLE
        #endif
    #endif
#endif

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
    #include "lvgl.h"
#else
    #include "lvgl/lvgl.h"
#endif



#ifndef FONT_SYM_UD_DATA
#define FONT_SYM_UD_DATA 1
#endif

#if FONT_SYM_UD_DATA

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+F077 "" */
    0x00, 0x00, 0x00, 0x00, 0x4e, 0x70, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x4f, 0xff, 0x70,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x4f, 0xff,
    0xff, 0x70, 0x00, 0x00, 0x00, 0x00, 0x00, 0x4f,
    0xff, 0xff, 0xff, 0x70, 0x00, 0x00, 0x00, 0x00,
    0x4f, 0xff, 0xfc, 0xff, 0xff, 0x70, 0x00, 0x00,
    0x00, 0x4f, 0xff, 0xfa, 0x05, 0xff, 0xff, 0x70,
    0x00, 0x00, 0x4f, 0xff, 0xfa, 0x00, 0x05, 0xff,
    0xff, 0x70, 0x00, 0x4f, 0xff, 0xf9, 0x00, 0x00,
    0x06, 0xff, 0xff, 0x70, 0x3f, 0xff, 0xf9, 0x00,
    0x00, 0x00, 0x06, 0xff, 0xff, 0x7a, 0xff, 0xf9,
    0x00, 0x00, 0x00, 0x00, 0x06, 0xff, 0xff, 0x2e,
    0xf9, 0x00, 0x00, 0x00, 0x00, 0x00, 0x06, 0xff,
    0x50, 0x25, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x04, 0x40,

    /* U+F078 "" */
    0x09, 0xd3, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01,
    0xcb, 0x18, 0xff, 0xe3, 0x00, 0x00, 0x00, 0x00,
    0x01, 0xcf, 0xfc, 0x9f, 0xff, 0xe3, 0x00, 0x00,
    0x00, 0x01, 0xcf, 0xff, 0xd0, 0xbf, 0xff, 0xe3,
    0x00, 0x00, 0x01, 0xcf, 0xff, 0xd1, 0x00, 0xbf,
    0xff, 0xe3, 0x00, 0x01, 0xcf, 0xff, 0xd1, 0x00,
    0x00, 0xbf, 0xff, 0xe3, 0x01, 0xcf, 0xff, 0xd1,
    0x00, 0x00, 0x00, 0xbf, 0xff, 0xe4, 0xcf, 0xff,
    0xd1, 0x00, 0x00, 0x00, 0x00, 0xbf, 0xff, 0xff,
    0xff, 0xd1, 0x00, 0x00, 0x00, 0x00, 0x00, 0xbf,
    0xff, 0xff, 0xd1, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0xbf, 0xff, 0xd1, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0xbf, 0xd1, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x61, 0x00, 0x00,
    0x00, 0x00
};

/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 308, .box_w = 19, .box_h = 12, .ofs_x = 0, .ofs_y = 2},
    {.bitmap_index = 114, .adv_w = 308, .box_w = 19, .box_h = 12, .ofs_x = 0, .ofs_y = 2}
};

/*---------------------
 *  CHARACTER MAPPING
 *--------------------*/



/*Collect the unicode lists and glyph_id offsets*/
static const lv_font_fmt_txt_cmap_t cmaps[] =
{
    {
        .range_start = 61559, .range_length = 2, .glyph_id_start = 1,
        .unicode_list = NULL, .glyph_id_ofs_list = NULL, .list_length = 0, .type = LV_FONT_FMT_TXT_CMAP_FORMAT0_TINY
    }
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
    .kern_dsc = NULL,
    .kern_scale = 0,
    .cmap_num = 1,
    .bpp = 4,
    .kern_classes = 0,
    .bitmap_format = 0,
#if LVGL_VERSION_MAJOR == 8
    .cache = &cache
#endif

};

extern const lv_font_t font_sym_kb;


/*-----------------
 *  PUBLIC FONT
 *----------------*/

/*Initialize a public general font descriptor*/
#if LVGL_VERSION_MAJOR >= 8
const lv_font_t font_sym_ud_data = {
#else
lv_font_t font_sym_ud_data = {
#endif
    .get_glyph_dsc = lv_font_get_glyph_dsc_fmt_txt,    /*Function pointer to get glyph's data*/
    .get_glyph_bitmap = lv_font_get_bitmap_fmt_txt,    /*Function pointer to get glyph's bitmap*/
    .line_height = 12,          /*The maximum line height required by the font*/
    .base_line = -2,             /*Baseline measured from the bottom of the line*/
#if LV_VERSION_CHECK(9, 6, 0) || LVGL_VERSION_MAJOR >= 10
    .cap_height = 18,           /*Cap height of the font*/
    .x_height = 13,               /*x-height of the font*/
#endif
#if !(LVGL_VERSION_MAJOR == 6 && LVGL_VERSION_MINOR == 0)
    .subpx = LV_FONT_SUBPX_NONE,
#endif
#if LV_VERSION_CHECK(7, 4, 0) || LVGL_VERSION_MAJOR >= 8
    .underline_position = -8,
    .underline_thickness = 1,
#endif

#if LV_VERSION_CHECK(9, 3, 0)
    .static_bitmap = 1,    /*Bitmaps are stored as const so they are always static if not compressed */
#endif

    .dsc = &font_dsc,          /*The custom font data. Will be accessed by `get_glyph_bitmap/dsc` */
#if LV_VERSION_CHECK(8, 2, 0) || LVGL_VERSION_MAJOR >= 9
    .fallback = &font_sym_kb,
#endif
    .user_data = NULL,
};



#endif /*#if FONT_SYM_UD_DATA*/
