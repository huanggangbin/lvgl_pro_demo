/**
 * @file int_stepper_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "int_stepper_gen.h"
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

lv_obj_t * int_stepper_create(lv_obj_t * parent, const char * label, const char * unit, lv_subject_t * subject, int32_t step_up, int32_t step_down, int32_t min, int32_t max, int32_t edit_target)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t style_step_btn;
    static lv_style_t style_step_pressed;
    static lv_style_t style_step_icon;
    static lv_style_t style_value_pressed;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&style_step_btn);
        lv_style_init(&style_step_pressed);
        lv_style_init(&style_step_icon);
        lv_style_init(&style_value_pressed);

        lv_style_set_width(&style_step_btn, TOUCH_ICON_SM);
        lv_style_set_height(&style_step_btn, TOUCH_ICON_MD);
        lv_style_set_bg_color(&style_step_btn, COLOR_CHIP);
        lv_style_set_bg_opa(&style_step_btn, (255 * 100 / 100));
        lv_style_set_radius(&style_step_btn, RADIUS_SM);
        lv_style_set_border_width(&style_step_btn, 1);
        lv_style_set_border_color(&style_step_btn, COLOR_TRACK);
        lv_style_set_border_opa(&style_step_btn, OPA_BORDER);
        lv_style_set_shadow_width(&style_step_btn, 0);
        lv_style_set_pad_all(&style_step_btn, 0);
        lv_style_set_flex_main_place(&style_step_btn, LV_FLEX_ALIGN_CENTER);
        lv_style_set_flex_cross_place(&style_step_btn, LV_FLEX_ALIGN_CENTER);
        lv_style_set_flex_track_place(&style_step_btn, LV_FLEX_ALIGN_CENTER);
        lv_style_set_bg_color(&style_step_pressed, COLOR_ACCENT_SOFT);
        lv_style_set_border_color(&style_step_pressed, COLOR_ACCENT);
        lv_style_set_border_opa(&style_step_pressed, (255 * 100 / 100));
        lv_style_set_image_recolor(&style_step_icon, COLOR_ACCENT);
        lv_style_set_image_recolor_opa(&style_step_icon, (255 * 100 / 100));
        lv_style_set_text_opa(&style_value_pressed, (255 * 60 / 100));

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * row_0 = row_create(parent, 0, SPACE_SM, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_name_static(row_0, "int_stepper_#");
        lv_obj_set_width(row_0, lv_pct(100));

        lv_obj_t * lv_label_0 = lv_label_create(row_0);
        lv_label_set_text(lv_label_0, label);
        lv_obj_set_style_text_font(lv_label_0, font_cn, 0);

        container_create(row_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);

        lv_obj_t * lv_button_0 = lv_button_create(row_0);
        lv_obj_add_style(lv_button_0, &style_step_btn, 0);
        lv_obj_add_style(lv_button_0, &style_step_pressed, LV_STATE_PRESSED);
        lv_subject_increment_dsc_t * subject_increment_event_0 = lv_obj_add_subject_increment_event(lv_button_0, subject, LV_EVENT_CLICKED, step_down);
        lv_obj_set_subject_increment_event_min_value(lv_button_0, subject_increment_event_0, min);
        lv_obj_set_subject_increment_event_max_value(lv_button_0, subject_increment_event_0, max);
        lv_obj_t * lv_image_0 = lv_image_create(lv_button_0);
        lv_image_set_src(lv_image_0, icon_minus);
        lv_obj_set_flag(lv_image_0, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_add_style(lv_image_0, &style_step_icon, 0);

        lv_obj_t * lv_label_1 = lv_label_create(row_0);
        lv_label_bind_text(lv_label_1, subject, "%d");
        lv_obj_set_width(lv_label_1, 56);
        lv_obj_set_style_text_font(lv_label_1, font_num, 0);
        lv_obj_set_style_text_align(lv_label_1, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_flag(lv_label_1, LV_OBJ_FLAG_CLICKABLE, true);
        lv_obj_add_style(lv_label_1, &style_value_pressed, LV_STATE_PRESSED);
        lv_obj_add_subject_set_int_event(lv_label_1, &subject_edit_target, LV_EVENT_CLICKED, edit_target);

        lv_obj_t * lv_button_1 = lv_button_create(row_0);
        lv_obj_add_style(lv_button_1, &style_step_btn, 0);
        lv_obj_add_style(lv_button_1, &style_step_pressed, LV_STATE_PRESSED);
        lv_subject_increment_dsc_t * subject_increment_event_1 = lv_obj_add_subject_increment_event(lv_button_1, subject, LV_EVENT_CLICKED, step_up);
        lv_obj_set_subject_increment_event_min_value(lv_button_1, subject_increment_event_1, min);
        lv_obj_set_subject_increment_event_max_value(lv_button_1, subject_increment_event_1, max);
        lv_obj_t * lv_image_1 = lv_image_create(lv_button_1);
        lv_image_set_src(lv_image_1, icon_plus);
        lv_obj_set_flag(lv_image_1, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_add_style(lv_image_1, &style_step_icon, 0);

        lv_obj_t * lv_label_2 = lv_label_create(row_0);
        lv_label_set_text(lv_label_2, unit);
        lv_obj_set_width(lv_label_2, 28);
        lv_obj_set_style_text_font(lv_label_2, font_body, 0);
        lv_obj_set_style_text_opa(lv_label_2, OPA_MUTED, 0);

        the_root = row_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

