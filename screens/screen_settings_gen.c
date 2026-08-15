/**
 * @file screen_settings_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "screen_settings_gen.h"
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

lv_obj_t * screen_settings_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        if (screen_settings == NULL) screen_settings = screen_scaffold_create(NULL);
        lv_obj_t * screen_scaffold_0 = screen_settings;
        lv_obj_set_name_static(screen_scaffold_0, "screen_settings_#");

        lv_obj_t * screen_scaffold_0_content = screen_scaffold_get_content(screen_scaffold_0);
        if (screen_scaffold_0_content) {
        app_bar_create(screen_scaffold_0_content, "设置", "screen_home");

        lv_obj_t * column_0 = column_create(screen_scaffold_0_content, SPACE_LG, SPACE_LG, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_width(column_0, lv_pct(100));
        section_header_create(column_0, "设备管理", "");

        lv_obj_t * lv_label_0 = lv_label_create(column_0);
        lv_label_set_text(lv_label_0, "选择需要调整的项目");
        lv_obj_set_style_text_font(lv_label_0, font_cn_sm, 0);
        lv_obj_set_style_text_opa(lv_label_0, OPA_MUTED, 0);

        settings_card_create(column_0, "配方设置", "水量、粉量、水温和搅拌参数", "01", "screen_mode_settings");

        settings_card_create(column_0, "设备校准", "出水、出粉和秤盘校准", "02", "screen_calibration");

        settings_card_create(column_0, "网络连接", "扫描并连接门店网络", "03", "screen_wifi");

        settings_card_create(column_0, "设备信息", "机型、固件和序列号", "04", "screen_about");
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

