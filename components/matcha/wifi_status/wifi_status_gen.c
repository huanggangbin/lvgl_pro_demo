/**
 * @file wifi_status_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "wifi_status_gen.h"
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

lv_obj_t * wifi_status_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * accent_card_0 = accent_card_create(parent, LV_FLEX_FLOW_COLUMN, SPACE_SM);
        lv_obj_set_name_static(accent_card_0, "wifi_status_#");

        lv_obj_t * accent_card_0_content = accent_card_get_content(accent_card_0);
        if (accent_card_0_content) {
        lv_obj_t * lv_label_0 = lv_label_create(accent_card_0_content);
        lv_label_set_text(lv_label_0, "网络状态");
        lv_obj_set_style_text_font(lv_label_0, font_cn, 0);
        lv_obj_set_style_text_opa(lv_label_0, OPA_MUTED, 0);

        lv_obj_t * row_0 = row_create(accent_card_0_content, 0, 0, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_width(row_0, lv_pct(100));
        lv_obj_t * lv_label_1 = lv_label_create(row_0);
        lv_label_set_text(lv_label_1, "已连接");
        lv_obj_set_style_text_font(lv_label_1, font_cn_title, 0);
        lv_obj_set_style_text_color(lv_label_1, COLOR_ACCENT, 0);
        lv_obj_bind_flag_if_not_eq(lv_label_1, &subject_wifi_connected, LV_OBJ_FLAG_HIDDEN, 1);

        lv_obj_t * lv_label_2 = lv_label_create(row_0);
        lv_label_set_text(lv_label_2, "未连接");
        lv_obj_set_style_text_font(lv_label_2, font_cn_title, 0);
        lv_obj_set_style_text_opa(lv_label_2, OPA_MUTED, 0);
        lv_obj_bind_flag_if_not_eq(lv_label_2, &subject_wifi_connected, LV_OBJ_FLAG_HIDDEN, 0);

        container_create(row_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);

        lv_obj_t * lv_label_3 = lv_label_create(row_0);
        lv_label_bind_text(lv_label_3, &subject_wifi_rssi, "%d dBm");
        lv_obj_set_style_text_font(lv_label_3, font_h5, 0);
        lv_obj_set_style_text_opa(lv_label_3, OPA_SUPPORTING, 0);
        lv_obj_bind_flag_if_not_eq(lv_label_3, &subject_wifi_connected, LV_OBJ_FLAG_HIDDEN, 1);

        lv_obj_t * lv_label_4 = lv_label_create(accent_card_0_content);
        lv_label_bind_text(lv_label_4, &subject_wifi_ip, "设备地址  %s");
        lv_obj_set_style_text_font(lv_label_4, font_cn, 0);
        lv_obj_set_style_text_opa(lv_label_4, OPA_SUPPORTING, 0);
        lv_obj_bind_flag_if_not_eq(lv_label_4, &subject_wifi_connected, LV_OBJ_FLAG_HIDDEN, 1);
        } else {
        LV_LOG_WARN("`content` slot of `accent_card_0` doesn't exist");
        }

        the_root = accent_card_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

