/**
 * @file screen_about_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "screen_about_gen.h"
#include "../lvgl_ui_project.h"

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

lv_obj_t * screen_about_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        if (screen_about == NULL) screen_about = screen_scaffold_create(NULL);
        lv_obj_t * screen_scaffold_0 = screen_about;
        lv_obj_set_name_static(screen_scaffold_0, "screen_about_#");

        lv_obj_t * screen_scaffold_0_content = screen_scaffold_get_content(screen_scaffold_0);
        if (screen_scaffold_0_content) {
        app_bar_create(screen_scaffold_0_content, "关于本机", "screen_settings");

        lv_obj_t * column_0 = column_create(screen_scaffold_0_content, SPACE_LG, SPACE_LG, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_width(column_0, lv_pct(100));
        device_identity_create(column_0);

        device_subject_info_row_create(column_0, "设备型号", &subject_about_model);

        device_subject_info_row_create(column_0, "固件版本", &subject_about_fw);

        device_subject_info_row_create(column_0, "序列号", &subject_about_sn);

        device_info_row_create(column_0, "屏幕", "320 x 960");

        lv_obj_t * lv_label_0 = lv_label_create(column_0);
        lv_label_set_text(lv_label_0, "扫码订单功能已预留，可按订单自动调用配方");
        lv_obj_set_width(lv_label_0, lv_pct(100));
        lv_obj_set_style_text_font(lv_label_0, font_cn_sm, 0);
        lv_obj_set_style_text_opa(lv_label_0, OPA_MUTED, 0);
        lv_obj_set_style_text_align(lv_label_0, LV_TEXT_ALIGN_CENTER, 0);
        } else {
        LV_LOG_WARN("`content` slot of `screen_scaffold_0` doesn't exist");
        }

        the_root = screen_scaffold_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

