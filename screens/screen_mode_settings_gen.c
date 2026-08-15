/**
 * @file screen_mode_settings_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "screen_mode_settings_gen.h"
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

lv_obj_t * screen_mode_settings_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        if (screen_mode_settings == NULL) screen_mode_settings = screen_scaffold_create(NULL);
        lv_obj_t * screen_scaffold_0 = screen_mode_settings;
        lv_obj_set_name_static(screen_scaffold_0, "screen_mode_settings_#");

        lv_obj_t * screen_scaffold_0_content = screen_scaffold_get_content(screen_scaffold_0);
        if (screen_scaffold_0_content) {
        app_bar_create(screen_scaffold_0_content, "模式设置", "screen_settings");

        mode_selector_create(screen_scaffold_0_content);

        lv_obj_t * column_0 = column_create(screen_scaffold_0_content, SPACE_LG, SPACE_LG, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_width(column_0, lv_pct(100));
        section_header_create(column_0, "当前配方", "");

        lv_obj_t * lv_label_0 = lv_label_create(column_0);
        lv_label_bind_text(lv_label_0, &subject_edit_mode, "配方 %d");
        lv_obj_set_style_text_font(lv_label_0, font_cn, 0);
        lv_obj_set_style_text_color(lv_label_0, COLOR_ACCENT, 0);

        param_field_create(column_0, "水量", "g", "120.0");

        param_field_create(column_0, "粉量", "g", "5.0");

        param_field_create(column_0, "水温", "C", "70");

        lv_obj_t * row_0 = row_create(column_0, 0, SPACE_SM, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_width(row_0, lv_pct(100));
        lv_obj_t * lv_label_1 = lv_label_create(row_0);
        lv_label_set_text(lv_label_1, "搅拌阶段");
        lv_obj_set_width(lv_label_1, 72);
        lv_obj_set_style_text_opa(lv_label_1, OPA_MUTED, 0);
        lv_obj_set_style_text_font(lv_label_1, font_cn_sm, 0);

        lv_obj_t * container_0 = container_create(row_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);
        lv_obj_t * lv_label_2 = lv_label_create(container_0);
        lv_label_set_text(lv_label_2, "s");
        lv_obj_set_width(lv_label_2, lv_pct(100));
        lv_obj_set_style_text_opa(lv_label_2, OPA_MUTED, 0);
        lv_obj_set_style_text_align(lv_label_2, LV_TEXT_ALIGN_CENTER, 0);

        lv_obj_t * container_1 = container_create(row_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);
        lv_obj_t * lv_label_3 = lv_label_create(container_1);
        lv_label_set_text(lv_label_3, "%");
        lv_obj_set_width(lv_label_3, lv_pct(100));
        lv_obj_set_style_text_opa(lv_label_3, OPA_MUTED, 0);
        lv_obj_set_style_text_align(lv_label_3, LV_TEXT_ALIGN_CENTER, 0);

        stir_row_create(column_0, "分段一", "10", "40");

        stir_row_create(column_0, "分段二", "30", "80");

        stir_row_create(column_0, "分段三", "15", "50");

        lv_obj_t * lv_label_4 = lv_label_create(column_0);
        lv_label_set_text(lv_label_4, "分段一：预分散 · 分段二：打泡 · 分段三：均质");
        lv_obj_set_width(lv_label_4, lv_pct(100));
        lv_obj_set_style_text_align(lv_label_4, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_set_style_text_opa(lv_label_4, OPA_SUBTLE, 0);
        lv_obj_set_style_text_font(lv_label_4, font_cn_sm, 0);

        lv_obj_t * container_2 = container_create(screen_scaffold_0_content, 0, 0, LV_FLEX_FLOW_COLUMN, 0);
        lv_obj_set_width(container_2, lv_pct(100));
        lv_obj_bind_flag_if_eq(container_2, &subject_show_numpad, LV_OBJ_FLAG_HIDDEN, 0);
        num_keypad_create(container_2);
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

