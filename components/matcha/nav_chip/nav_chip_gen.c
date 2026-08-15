/**
 * @file nav_chip_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "nav_chip_gen.h"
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

lv_obj_t * nav_chip_create(lv_obj_t * parent, const char * text, int32_t mode)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t style_chip;
    static lv_style_t style_pressed;
    static lv_style_t style_selected;
    static lv_style_t style_text_selected;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&style_chip);
        lv_style_init(&style_pressed);
        lv_style_init(&style_selected);
        lv_style_init(&style_text_selected);

        lv_style_set_bg_color(&style_chip, COLOR_CHIP);
        lv_style_set_bg_opa(&style_chip, (255 * 100 / 100));
        lv_style_set_radius(&style_chip, 20);
        lv_style_set_border_width(&style_chip, 1);
        lv_style_set_border_color(&style_chip, COLOR_TRACK);
        lv_style_set_border_opa(&style_chip, OPA_BORDER);
        lv_style_set_pad_hor(&style_chip, SPACE_SM);
        lv_style_set_pad_ver(&style_chip, SPACE_SM);
        lv_style_set_shadow_width(&style_chip, 0);
        lv_style_set_bg_color(&style_pressed, COLOR_ACCENT_SOFT);
        lv_style_set_bg_opa(&style_pressed, (255 * 100 / 100));
        lv_style_set_bg_color(&style_selected, COLOR_ACCENT);
        lv_style_set_bg_opa(&style_selected, (255 * 100 / 100));
        lv_style_set_border_color(&style_selected, COLOR_ACCENT);
        lv_style_set_text_color(&style_text_selected, COLOR_ACCENT_TEXT);

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * lv_button_0 = lv_button_create(parent);
        lv_obj_set_name_static(lv_button_0, "nav_chip_#");
        lv_obj_set_width(lv_button_0, lv_pct(100));
        lv_obj_set_height(lv_button_0, CONTROL_H_SM);
        lv_obj_set_flex_flow(lv_button_0, LV_FLEX_FLOW_ROW);
        lv_obj_set_style_flex_main_place(lv_button_0, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_set_style_flex_cross_place(lv_button_0, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_set_style_flex_track_place(lv_button_0, LV_FLEX_ALIGN_CENTER, 0);

        lv_obj_add_style(lv_button_0, &style_chip, 0);
        lv_obj_add_style(lv_button_0, &style_pressed, LV_STATE_PRESSED);
        lv_obj_bind_style(lv_button_0, &style_selected, 0, &subject_edit_mode, mode);
        lv_obj_add_subject_set_int_event(lv_button_0, &subject_edit_mode, LV_EVENT_CLICKED, mode);
        lv_obj_t * lv_label_0 = lv_label_create(lv_button_0);
        lv_label_set_text(lv_label_0, text);
        lv_obj_set_flag(lv_label_0, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_set_style_text_font(lv_label_0, font_cn, 0);
        lv_obj_set_style_text_color(lv_label_0, COLOR_DARK_TEXT, 0);
        lv_obj_bind_style(lv_label_0, &style_text_selected, 0, &subject_edit_mode, mode);

        the_root = lv_button_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

