/**
 * @file param_keypad_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "param_keypad_gen.h"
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

lv_obj_t * param_keypad_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t style_sheet;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&style_sheet);

        lv_style_set_bg_color(&style_sheet, COLOR_DARK_PANEL);
        lv_style_set_bg_opa(&style_sheet, (255 * 100 / 100));
        lv_style_set_radius(&style_sheet, RADIUS_DEFAULT);
        lv_style_set_border_width(&style_sheet, 1);
        lv_style_set_border_color(&style_sheet, COLOR_TRACK);
        lv_style_set_border_opa(&style_sheet, OPA_BORDER);
        lv_style_set_pad_all(&style_sheet, SPACE_LG);
        lv_style_set_pad_row(&style_sheet, SPACE_MD);

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * column_0 = column_create(parent, 0, 0, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_name_static(column_0, "param_keypad_#");
        lv_obj_set_width(column_0, lv_pct(100));
        lv_obj_set_flag(column_0, LV_OBJ_FLAG_FLOATING, true);
        lv_obj_set_align(column_0, LV_ALIGN_BOTTOM_MID);

        lv_obj_bind_flag_if_eq(column_0, &subject_edit_target, LV_OBJ_FLAG_HIDDEN, 0);
        lv_obj_add_style(column_0, &style_sheet, 0);
        lv_obj_t * lv_label_0 = lv_label_create(column_0);
        lv_label_set_text(lv_label_0, "水量 (g)");
        lv_obj_set_style_text_font(lv_label_0, font_cn_title, 0);
        lv_obj_set_style_text_color(lv_label_0, COLOR_ACCENT, 0);
        lv_obj_bind_flag_if_not_eq(lv_label_0, &subject_edit_target, LV_OBJ_FLAG_HIDDEN, 1);

        lv_obj_t * lv_label_1 = lv_label_create(column_0);
        lv_label_set_text(lv_label_1, "粉量 (g)");
        lv_obj_set_style_text_font(lv_label_1, font_cn_title, 0);
        lv_obj_set_style_text_color(lv_label_1, COLOR_ACCENT, 0);
        lv_obj_bind_flag_if_not_eq(lv_label_1, &subject_edit_target, LV_OBJ_FLAG_HIDDEN, 2);

        lv_obj_t * lv_label_2 = lv_label_create(column_0);
        lv_label_set_text(lv_label_2, "水温 (°C)");
        lv_obj_set_style_text_font(lv_label_2, font_cn_title, 0);
        lv_obj_set_style_text_color(lv_label_2, COLOR_ACCENT, 0);
        lv_obj_bind_flag_if_not_eq(lv_label_2, &subject_edit_target, LV_OBJ_FLAG_HIDDEN, 3);

        lv_obj_t * param_edit_input = text_input_create(column_0, "", "输入数值", false);
        lv_obj_set_name(param_edit_input, "param_edit_input");
        lv_obj_set_width(param_edit_input, lv_pct(100));

        lv_obj_t * keyboard_0 = keyboard_create(column_0, param_edit_input, LV_KEYBOARD_MODE_NUMBER);
        lv_obj_add_event_cb(keyboard_0, matcha_on_numpad, LV_EVENT_READY, NULL);
        lv_obj_add_subject_set_int_event(keyboard_0, &subject_edit_target, LV_EVENT_CANCEL, 0);

        the_root = column_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

