/**
 * @file num_keypad_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "num_keypad_gen.h"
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

lv_obj_t * num_keypad_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t style_key;
    static lv_style_t style_key_pressed;
    static lv_style_t style_bar;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&style_key);
        lv_style_init(&style_key_pressed);
        lv_style_init(&style_bar);

        lv_style_set_bg_color(&style_key, COLOR_CHIP);
        lv_style_set_bg_opa(&style_key, (255 * 100 / 100));
        lv_style_set_radius(&style_key, 8);
        lv_style_set_text_color(&style_key, COLOR_ACCENT);
        lv_style_set_text_font(&style_key, font_h5);
        lv_style_set_shadow_width(&style_key, 0);
        lv_style_set_pad_ver(&style_key, SPACE_SM);
        lv_style_set_recolor(&style_key_pressed, COLOR_ACCENT);
        lv_style_set_recolor_opa(&style_key_pressed, (255 * 30 / 100));
        lv_style_set_bg_color(&style_bar, COLOR_DARK_SURFACE);
        lv_style_set_bg_opa(&style_bar, (255 * 100 / 100));
        lv_style_set_pad_all(&style_bar, SPACE_SM);
        lv_style_set_pad_column(&style_bar, 4);
        lv_style_set_flex_cross_place(&style_bar, LV_FLEX_ALIGN_CENTER);
        lv_style_set_flex_track_place(&style_bar, LV_FLEX_ALIGN_CENTER);
        lv_style_set_border_width(&style_bar, 0);

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * lv_obj_0 = lv_obj_create(parent);
        lv_obj_set_name_static(lv_obj_0, "num_keypad_#");
        lv_obj_set_width(lv_obj_0, lv_pct(100));
        lv_obj_set_height(lv_obj_0, LV_SIZE_CONTENT);
        lv_obj_set_flex_flow(lv_obj_0, LV_FLEX_FLOW_ROW);

        lv_obj_add_style(lv_obj_0, &style_bar, 0);
        lv_obj_t * lv_button_0 = lv_button_create(lv_obj_0);
        lv_obj_set_width(lv_button_0, 48);
        lv_obj_set_height(lv_button_0, 40);
        lv_obj_add_style(lv_button_0, &style_key, 0);
        lv_obj_add_style(lv_button_0, &style_key_pressed, LV_STATE_PRESSED);
        lv_obj_add_subject_set_int_event(lv_button_0, &subject_show_numpad, LV_EVENT_CLICKED, 0);
        lv_obj_t * lv_label_0 = lv_label_create(lv_button_0);
        lv_label_set_text(lv_label_0, "OK");

        lv_obj_t * lv_label_1 = lv_label_create(lv_obj_0);
        lv_label_set_text(lv_label_1, " digit edit later ");
        lv_obj_set_style_text_opa(lv_label_1, (255 * 50 / 100), 0);
        lv_obj_set_style_text_font(lv_label_1, font_body, 0);

        the_root = lv_obj_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

