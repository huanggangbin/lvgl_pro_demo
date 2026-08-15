/**
 * @file status_strip_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "status_strip_gen.h"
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

lv_obj_t * status_strip_create(lv_obj_t * parent, const char * item1, const char * item2)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t style_status;
    static lv_style_t style_led;
    static lv_style_t style_led_on;
    static lv_style_t style_item_off;
    static lv_style_t style_sensor;
    static lv_style_t style_sensor_pressed;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&style_status);
        lv_style_init(&style_led);
        lv_style_init(&style_led_on);
        lv_style_init(&style_item_off);
        lv_style_init(&style_sensor);
        lv_style_init(&style_sensor_pressed);

        lv_style_set_bg_color(&style_status, COLOR_DARK_PANEL);
        lv_style_set_bg_opa(&style_status, (255 * 100 / 100));
        lv_style_set_radius(&style_status, RADIUS_SM);
        lv_style_set_border_width(&style_status, 1);
        lv_style_set_border_color(&style_status, COLOR_TRACK);
        lv_style_set_border_opa(&style_status, OPA_BORDER);
        lv_style_set_width(&style_led, 14);
        lv_style_set_height(&style_led, 14);
        lv_style_set_radius(&style_led, 7);
        lv_style_set_bg_color(&style_led, COLOR_DANGER);
        lv_style_set_bg_opa(&style_led, (255 * 100 / 100));
        lv_style_set_border_width(&style_led, 0);
        lv_style_set_bg_color(&style_led_on, COLOR_ACCENT);
        lv_style_set_text_color(&style_item_off, COLOR_DANGER);
        lv_style_set_text_opa(&style_item_off, (255 * 100 / 100));
        lv_style_set_bg_opa(&style_sensor, (255 * 0 / 100));
        lv_style_set_border_width(&style_sensor, 0);
        lv_style_set_shadow_width(&style_sensor, 0);
        lv_style_set_pad_hor(&style_sensor, SPACE_SM);
        lv_style_set_pad_ver(&style_sensor, 0);
        lv_style_set_radius(&style_sensor, RADIUS_SM);
        lv_style_set_flex_cross_place(&style_sensor, LV_FLEX_ALIGN_CENTER);
        lv_style_set_flex_track_place(&style_sensor, LV_FLEX_ALIGN_CENTER);
        lv_style_set_bg_color(&style_sensor_pressed, COLOR_CHIP);
        lv_style_set_bg_opa(&style_sensor_pressed, (255 * 100 / 100));

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * row_0 = row_create(parent, SPACE_MD, SPACE_MD, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_name_static(row_0, "status_strip_#");
        lv_obj_set_width(row_0, lv_pct(100));
        lv_obj_set_height(row_0, HOME_STATUS_H);

        lv_obj_add_style(row_0, &style_status, 0);
        lv_obj_t * lv_label_0 = lv_label_create(row_0);
        lv_label_set_text(lv_label_0, "设备就绪");
        lv_obj_set_style_text_font(lv_label_0, font_cn, 0);
        lv_obj_set_style_text_color(lv_label_0, COLOR_ACCENT, 0);
        lv_obj_bind_flag_if_not_eq(lv_label_0, &subject_cup_present, LV_OBJ_FLAG_HIDDEN, 1);

        lv_obj_t * lv_label_1 = lv_label_create(row_0);
        lv_label_set_text(lv_label_1, "请放置杯子");
        lv_obj_set_style_text_font(lv_label_1, font_cn, 0);
        lv_obj_set_style_text_color(lv_label_1, COLOR_DANGER, 0);
        lv_obj_bind_flag_if_not_eq(lv_label_1, &subject_cup_present, LV_OBJ_FLAG_HIDDEN, 0);

        container_create(row_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);

        lv_obj_t * lv_button_0 = lv_button_create(row_0);
        lv_obj_set_height(lv_button_0, lv_pct(100));
        lv_obj_set_flex_flow(lv_button_0, LV_FLEX_FLOW_ROW);
        lv_obj_set_style_pad_column(lv_button_0, SPACE_SM, 0);
        lv_obj_add_style(lv_button_0, &style_sensor, 0);
        lv_obj_add_style(lv_button_0, &style_sensor_pressed, LV_STATE_PRESSED);
        lv_subject_increment_dsc_t * subject_increment_event_0 = lv_obj_add_subject_increment_event(lv_button_0, &subject_cup_present, LV_EVENT_CLICKED, 1);
        lv_obj_set_subject_increment_event_min_value(lv_button_0, subject_increment_event_0, 0);
        lv_obj_set_subject_increment_event_max_value(lv_button_0, subject_increment_event_0, 1);
        lv_obj_set_subject_increment_event_rollover(lv_button_0, subject_increment_event_0, true);
        lv_obj_t * lv_obj_0 = lv_obj_create(lv_button_0);
        lv_obj_set_flag(lv_obj_0, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_add_style(lv_obj_0, &style_led, 0);
        lv_obj_bind_style(lv_obj_0, &style_led_on, 0, &subject_cup_present, 1);

        lv_obj_t * lv_label_2 = lv_label_create(lv_button_0);
        lv_label_set_text(lv_label_2, item1);
        lv_obj_set_flag(lv_label_2, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_set_style_text_font(lv_label_2, font_cn, 0);
        lv_obj_bind_style(lv_label_2, &style_item_off, 0, &subject_cup_present, 0);

        lv_obj_t * lv_button_1 = lv_button_create(row_0);
        lv_obj_set_height(lv_button_1, lv_pct(100));
        lv_obj_set_flex_flow(lv_button_1, LV_FLEX_FLOW_ROW);
        lv_obj_set_style_pad_column(lv_button_1, SPACE_SM, 0);
        lv_obj_add_style(lv_button_1, &style_sensor, 0);
        lv_obj_add_style(lv_button_1, &style_sensor_pressed, LV_STATE_PRESSED);
        lv_subject_increment_dsc_t * subject_increment_event_1 = lv_obj_add_subject_increment_event(lv_button_1, &subject_pan_present, LV_EVENT_CLICKED, 1);
        lv_obj_set_subject_increment_event_min_value(lv_button_1, subject_increment_event_1, 0);
        lv_obj_set_subject_increment_event_max_value(lv_button_1, subject_increment_event_1, 1);
        lv_obj_set_subject_increment_event_rollover(lv_button_1, subject_increment_event_1, true);
        lv_obj_t * lv_obj_1 = lv_obj_create(lv_button_1);
        lv_obj_set_flag(lv_obj_1, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_add_style(lv_obj_1, &style_led, 0);
        lv_obj_bind_style(lv_obj_1, &style_led_on, 0, &subject_pan_present, 1);

        lv_obj_t * lv_label_3 = lv_label_create(lv_button_1);
        lv_label_set_text(lv_label_3, item2);
        lv_obj_set_flag(lv_label_3, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_set_style_text_font(lv_label_3, font_cn, 0);
        lv_obj_bind_style(lv_label_3, &style_item_off, 0, &subject_pan_present, 0);

        the_root = row_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

