/**
 * @file screen_home_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "screen_home_gen.h"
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

lv_obj_t * screen_home_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        if (screen_home == NULL) screen_home = screen_scaffold_create(NULL);
        lv_obj_t * screen_scaffold_0 = screen_home;
        lv_obj_set_name_static(screen_scaffold_0, "screen_home_#");

        lv_obj_t * screen_scaffold_0_content = screen_scaffold_get_content(screen_scaffold_0);
        if (screen_scaffold_0_content) {
        home_header_create(screen_scaffold_0_content);

        lv_obj_t * column_0 = column_create(screen_scaffold_0_content, SPACE_LG, SPACE_XL, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_width(column_0, lv_pct(100));
        lv_obj_t * column_1 = column_create(column_0, 0, SPACE_SM, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_width(column_1, lv_pct(100));
        machine_status_create(column_1);

        recipe_summary_create(column_1);

        lv_obj_t * column_2 = column_create(column_0, 0, SPACE_MD, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_width(column_2, lv_pct(100));
        section_header_create(column_2, "选择配方", "");

        lv_obj_t * row_0 = row_create(column_2, 0, SPACE_MD, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_width(row_0, lv_pct(100));
        lv_obj_t * container_0 = container_create(row_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);
        lv_obj_set_height(container_0, lv_pct(100));
        mode_tile_create(container_0, 1, "配方 1");

        lv_obj_t * container_1 = container_create(row_0, 0, 0, LV_FLEX_FLOW_COLUMN, 1);
        lv_obj_set_height(container_1, lv_pct(100));
        mode_tile_create(container_1, 2, "配方 2");

        lv_obj_t * row_1 = row_create(column_2, 0, SPACE_MD, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_width(row_1, lv_pct(100));
        lv_obj_t * container_2 = container_create(row_1, 0, 0, LV_FLEX_FLOW_COLUMN, 1);
        lv_obj_set_height(container_2, lv_pct(100));
        mode_tile_create(container_2, 3, "配方 3");

        lv_obj_t * container_3 = container_create(row_1, 0, 0, LV_FLEX_FLOW_COLUMN, 1);
        lv_obj_set_height(container_3, lv_pct(100));
        mode_tile_create(container_3, 4, "配方 4");

        lv_obj_t * row_2 = row_create(column_2, 0, SPACE_MD, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_width(row_2, lv_pct(100));
        lv_obj_t * container_4 = container_create(row_2, 0, 0, LV_FLEX_FLOW_COLUMN, 1);
        lv_obj_set_height(container_4, lv_pct(100));
        mode_tile_create(container_4, 5, "配方 5");

        lv_obj_t * container_5 = container_create(row_2, 0, 0, LV_FLEX_FLOW_COLUMN, 1);
        lv_obj_set_height(container_5, lv_pct(100));
        mode_tile_create(container_5, 6, "配方 6");

        lv_obj_t * lv_label_0 = lv_label_create(column_0);
        lv_label_set_text(lv_label_0, "请先放置搅拌杯");
        lv_obj_set_width(lv_label_0, lv_pct(100));
        lv_obj_set_style_text_font(lv_label_0, font_cn, 0);
        lv_obj_set_style_text_color(lv_label_0, COLOR_DANGER, 0);
        lv_obj_set_style_text_align(lv_label_0, LV_TEXT_ALIGN_CENTER, 0);
        lv_obj_bind_flag_if_not_eq(lv_label_0, &subject_cup_present, LV_OBJ_FLAG_HIDDEN, 0);

        lv_obj_t * primary_button_0 = primary_button_create(column_0, "开始制作", CONTROL_H_XL);
        lv_obj_bind_state_if_eq(primary_button_0, &subject_cup_present, LV_STATE_DISABLED, 0);
        lv_obj_bind_flag_if_eq(primary_button_0, &subject_cup_present, LV_OBJ_FLAG_CLICKABLE, 1);
        lv_obj_add_subject_set_int_event(primary_button_0, &subject_show_stage_water, LV_EVENT_CLICKED, 1);
        lv_obj_add_subject_set_int_event(primary_button_0, &subject_show_stage_powder, LV_EVENT_CLICKED, 0);
        lv_obj_add_subject_set_int_event(primary_button_0, &subject_show_stage_stir, LV_EVENT_CLICKED, 0);
        lv_obj_add_subject_set_int_event(primary_button_0, &subject_work_visible, LV_EVENT_CLICKED, 1);

        lv_obj_t * fullscreen_overlay_0 = fullscreen_overlay_create(screen_scaffold_0_content, &subject_work_visible);
        lv_obj_t * fullscreen_overlay_0_content = fullscreen_overlay_get_content(fullscreen_overlay_0);
        if (fullscreen_overlay_0_content) {
        work_dialog_create(fullscreen_overlay_0_content);
        } else {
        LV_LOG_WARN("`content` slot of `fullscreen_overlay_0` doesn't exist");
        }

        lv_obj_t * modal_overlay_0 = modal_overlay_create(screen_scaffold_0_content, &subject_show_tip);
        lv_obj_t * modal_overlay_0_content = modal_overlay_get_content(modal_overlay_0);
        if (modal_overlay_0_content) {
        simple_dialog_create(modal_overlay_0_content, "提示", "请检查杯子或秤盘校准", "确认");
        } else {
        LV_LOG_WARN("`content` slot of `modal_overlay_0` doesn't exist");
        }

        lv_obj_t * modal_overlay_1 = modal_overlay_create(screen_scaffold_0_content, &subject_show_refill);
        lv_obj_t * modal_overlay_1_content = modal_overlay_get_content(modal_overlay_1);
        if (modal_overlay_1_content) {
        refill_dialog_create(modal_overlay_1_content);
        } else {
        LV_LOG_WARN("`content` slot of `modal_overlay_1` doesn't exist");
        }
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

