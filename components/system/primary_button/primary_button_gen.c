/**
 * @file primary_button_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "primary_button_gen.h"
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

lv_obj_t * primary_button_create(lv_obj_t * parent, const char * text, int32_t height)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t style_disabled;
    static lv_style_t style_disabled_text;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&style_disabled);
        lv_style_init(&style_disabled_text);

        lv_style_set_bg_color(&style_disabled, COLOR_CHIP);
        lv_style_set_bg_opa(&style_disabled, (255 * 100 / 100));
        lv_style_set_shadow_width(&style_disabled, 0);
        lv_style_set_text_color(&style_disabled_text, COLOR_DARK_TEXT);
        lv_style_set_text_opa(&style_disabled_text, (255 * 35 / 100));

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * lv_button_0 = lv_button_create(parent);
        lv_obj_set_name_static(lv_button_0, "primary_button_#");
        lv_obj_set_width(lv_button_0, lv_pct(100));
        lv_obj_set_height(lv_button_0, height);
        lv_obj_set_flex_flow(lv_button_0, LV_FLEX_FLOW_ROW);
        lv_obj_set_style_pad_all(lv_button_0, 0, 0);
        lv_obj_set_style_flex_main_place(lv_button_0, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_set_style_flex_cross_place(lv_button_0, LV_FLEX_ALIGN_CENTER, 0);
        lv_obj_set_style_flex_track_place(lv_button_0, LV_FLEX_ALIGN_CENTER, 0);

        lv_obj_add_style(lv_button_0, &style_matcha_primary_action, 0);
        lv_obj_add_style(lv_button_0, &style_matcha_primary_pressed, LV_STATE_PRESSED);
        lv_obj_add_style(lv_button_0, &style_disabled, LV_STATE_DISABLED);
        lv_obj_t * lv_label_0 = lv_label_create(lv_button_0);
        lv_label_set_text(lv_label_0, text);
        lv_obj_set_flag(lv_label_0, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_set_style_text_font(lv_label_0, font_cn_action, 0);
        lv_obj_set_style_text_color(lv_label_0, COLOR_ACCENT_TEXT, 0);
        lv_obj_add_style(lv_label_0, &style_disabled_text, LV_STATE_DISABLED);

        the_root = lv_button_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

