/**
 * @file number_badge_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "number_badge_gen.h"
#include "../../../lvgl_ui_project.h"

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

/***********************
 *  STATIC VARIABLES
 **********************/

/***********************
 *  STATIC PROTOTYPES
 **********************/

/**********************
 *   GLOBAL FUNCTIONS
 **********************/

lv_obj_t * number_badge_create(lv_obj_t * parent, const char * text, int32_t value, lv_subject_t * selected_subject)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t style_badge;
    static lv_style_t style_selected;
    static lv_style_t style_text;
    static lv_style_t style_text_selected;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&style_badge);
        lv_style_init(&style_selected);
        lv_style_init(&style_text);
        lv_style_init(&style_text_selected);

        lv_style_set_width(&style_badge, 34);
        lv_style_set_height(&style_badge, 34);
        lv_style_set_bg_color(&style_badge, COLOR_CHIP);
        lv_style_set_bg_opa(&style_badge, (255 * 100 / 100));
        lv_style_set_radius(&style_badge, 17);
        lv_style_set_border_width(&style_badge, 0);
        lv_style_set_flex_main_place(&style_badge, LV_FLEX_ALIGN_CENTER);
        lv_style_set_flex_cross_place(&style_badge, LV_FLEX_ALIGN_CENTER);
        lv_style_set_flex_track_place(&style_badge, LV_FLEX_ALIGN_CENTER);
        lv_style_set_bg_color(&style_selected, COLOR_ACCENT);
        lv_style_set_text_color(&style_text, COLOR_ACCENT);
        lv_style_set_text_color(&style_text_selected, COLOR_ACCENT_TEXT);

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * row_0 = row_create(parent, 0, 0, 0, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_name_static(row_0, "number_badge_#");
        lv_obj_set_width(row_0, 34);
        lv_obj_set_height(row_0, 34);

        lv_obj_add_style(row_0, &style_badge, 0);
        lv_obj_bind_style(row_0, &style_selected, 0, selected_subject, value);
        lv_obj_t * lv_label_0 = lv_label_create(row_0);
        lv_label_set_text(lv_label_0, text);
        lv_obj_set_style_text_font(lv_label_0, font_h5, 0);
        lv_obj_set_style_text_align(lv_label_0, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_add_style(lv_label_0, &style_text, 0);
        lv_obj_bind_style(lv_label_0, &style_text_selected, 0, selected_subject, value);

        the_root = row_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

