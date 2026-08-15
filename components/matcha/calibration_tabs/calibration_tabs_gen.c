/**
 * @file calibration_tabs_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "calibration_tabs_gen.h"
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

lv_obj_t * calibration_tabs_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t style_tab;
    static lv_style_t style_tab_pressed;
    static lv_style_t style_tab_selected;
    static lv_style_t style_tab_text_selected;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&style_tab);
        lv_style_init(&style_tab_pressed);
        lv_style_init(&style_tab_selected);
        lv_style_init(&style_tab_text_selected);

        lv_style_set_bg_color(&style_tab, COLOR_CHIP);
        lv_style_set_bg_opa(&style_tab, (255 * 100 / 100));
        lv_style_set_radius(&style_tab, 14);
        lv_style_set_border_width(&style_tab, 1);
        lv_style_set_border_color(&style_tab, COLOR_TRACK);
        lv_style_set_border_opa(&style_tab, OPA_BORDER);
        lv_style_set_shadow_width(&style_tab, 0);
        lv_style_set_flex_main_place(&style_tab, LV_FLEX_ALIGN_CENTER);
        lv_style_set_flex_cross_place(&style_tab, LV_FLEX_ALIGN_CENTER);
        lv_style_set_flex_track_place(&style_tab, LV_FLEX_ALIGN_CENTER);
        lv_style_set_bg_color(&style_tab_pressed, COLOR_ACCENT_SOFT);
        lv_style_set_bg_opa(&style_tab_pressed, (255 * 100 / 100));
        lv_style_set_bg_color(&style_tab_selected, COLOR_ACCENT);
        lv_style_set_bg_opa(&style_tab_selected, (255 * 100 / 100));
        lv_style_set_border_color(&style_tab_selected, COLOR_ACCENT);
        lv_style_set_border_opa(&style_tab_selected, (255 * 100 / 100));
        lv_style_set_text_color(&style_tab_text_selected, COLOR_ACCENT_TEXT);

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * row_0 = row_create(parent, SPACE_LG, SPACE_SM, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_name_static(row_0, "calibration_tabs_#");
        lv_obj_set_width(row_0, lv_pct(100));

        lv_obj_t * container_0 = container_create(row_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);
        lv_obj_t * lv_button_0 = lv_button_create(container_0);
        lv_obj_set_width(lv_button_0, lv_pct(100));
        lv_obj_set_height(lv_button_0, CONTROL_H_MD);
        lv_obj_set_flex_flow(lv_button_0, LV_FLEX_FLOW_ROW);
        lv_obj_add_style(lv_button_0, &style_tab, 0);
        lv_obj_add_style(lv_button_0, &style_tab_pressed, LV_STATE_PRESSED);
        lv_obj_bind_style(lv_button_0, &style_tab_selected, 0, &subject_calib_tab, 0);
        lv_obj_add_subject_set_int_event(lv_button_0, &subject_calib_tab, LV_EVENT_CLICKED, 0);
        lv_obj_add_subject_set_int_event(lv_button_0, &subject_show_calib_water, LV_EVENT_CLICKED, 1);
        lv_obj_add_subject_set_int_event(lv_button_0, &subject_show_calib_powder, LV_EVENT_CLICKED, 0);
        lv_obj_add_subject_set_int_event(lv_button_0, &subject_show_calib_scale, LV_EVENT_CLICKED, 0);
        lv_obj_t * lv_label_0 = lv_label_create(lv_button_0);
        lv_label_set_text(lv_label_0, "出水");
        lv_obj_set_flag(lv_label_0, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_set_style_text_font(lv_label_0, font_cn, 0);
        lv_obj_set_style_text_color(lv_label_0, COLOR_DARK_TEXT, 0);
        lv_obj_bind_style(lv_label_0, &style_tab_text_selected, 0, &subject_calib_tab, 0);

        lv_obj_t * container_1 = container_create(row_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);
        lv_obj_t * lv_button_1 = lv_button_create(container_1);
        lv_obj_set_width(lv_button_1, lv_pct(100));
        lv_obj_set_height(lv_button_1, CONTROL_H_MD);
        lv_obj_set_flex_flow(lv_button_1, LV_FLEX_FLOW_ROW);
        lv_obj_add_style(lv_button_1, &style_tab, 0);
        lv_obj_add_style(lv_button_1, &style_tab_pressed, LV_STATE_PRESSED);
        lv_obj_bind_style(lv_button_1, &style_tab_selected, 0, &subject_calib_tab, 1);
        lv_obj_add_subject_set_int_event(lv_button_1, &subject_calib_tab, LV_EVENT_CLICKED, 1);
        lv_obj_add_subject_set_int_event(lv_button_1, &subject_show_calib_water, LV_EVENT_CLICKED, 0);
        lv_obj_add_subject_set_int_event(lv_button_1, &subject_show_calib_powder, LV_EVENT_CLICKED, 1);
        lv_obj_add_subject_set_int_event(lv_button_1, &subject_show_calib_scale, LV_EVENT_CLICKED, 0);
        lv_obj_t * lv_label_1 = lv_label_create(lv_button_1);
        lv_label_set_text(lv_label_1, "出粉");
        lv_obj_set_flag(lv_label_1, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_set_style_text_font(lv_label_1, font_cn, 0);
        lv_obj_set_style_text_color(lv_label_1, COLOR_DARK_TEXT, 0);
        lv_obj_bind_style(lv_label_1, &style_tab_text_selected, 0, &subject_calib_tab, 1);

        lv_obj_t * container_2 = container_create(row_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);
        lv_obj_t * lv_button_2 = lv_button_create(container_2);
        lv_obj_set_width(lv_button_2, lv_pct(100));
        lv_obj_set_height(lv_button_2, CONTROL_H_MD);
        lv_obj_set_flex_flow(lv_button_2, LV_FLEX_FLOW_ROW);
        lv_obj_add_style(lv_button_2, &style_tab, 0);
        lv_obj_add_style(lv_button_2, &style_tab_pressed, LV_STATE_PRESSED);
        lv_obj_bind_style(lv_button_2, &style_tab_selected, 0, &subject_calib_tab, 2);
        lv_obj_add_subject_set_int_event(lv_button_2, &subject_calib_tab, LV_EVENT_CLICKED, 2);
        lv_obj_add_subject_set_int_event(lv_button_2, &subject_show_calib_water, LV_EVENT_CLICKED, 0);
        lv_obj_add_subject_set_int_event(lv_button_2, &subject_show_calib_powder, LV_EVENT_CLICKED, 0);
        lv_obj_add_subject_set_int_event(lv_button_2, &subject_show_calib_scale, LV_EVENT_CLICKED, 1);
        lv_obj_t * lv_label_2 = lv_label_create(lv_button_2);
        lv_label_set_text(lv_label_2, "秤盘");
        lv_obj_set_flag(lv_label_2, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_set_style_text_font(lv_label_2, font_cn, 0);
        lv_obj_set_style_text_color(lv_label_2, COLOR_DARK_TEXT, 0);
        lv_obj_bind_style(lv_label_2, &style_tab_text_selected, 0, &subject_calib_tab, 2);

        the_root = row_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

