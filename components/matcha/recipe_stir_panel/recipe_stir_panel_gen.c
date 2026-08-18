/**
 * @file recipe_stir_panel_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "recipe_stir_panel_gen.h"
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

lv_obj_t * recipe_stir_panel_create(lv_obj_t * parent, int32_t mode, lv_subject_t * s1_t, lv_subject_t * s1_s, lv_subject_t * s2_t, lv_subject_t * s2_s, lv_subject_t * s3_t, lv_subject_t * s3_s)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * column_0 = column_create(parent, 0, SPACE_LG, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_name_static(column_0, "recipe_stir_panel_#");
        lv_obj_set_width(column_0, lv_pct(100));

        lv_obj_bind_flag_if_not_eq(column_0, &subject_edit_mode, LV_OBJ_FLAG_HIDDEN, mode);
        lv_obj_t * surface_card_0 = surface_card_create(column_0, LV_FLEX_FLOW_COLUMN, SPACE_MD);
        lv_obj_t * surface_card_0_content = surface_card_get_content(surface_card_0);
        if (surface_card_0_content) {
        lv_obj_t * lv_label_0 = lv_label_create(surface_card_0_content);
        lv_label_set_text(lv_label_0, "预分散");
        lv_obj_set_style_text_font(lv_label_0, font_cn_title, 0);
        lv_obj_set_style_text_color(lv_label_0, COLOR_ACCENT, 0);

        int_stepper_create(surface_card_0_content, "时长", "s", s1_t, 5, -5, 0, 300, 0);

        int_stepper_create(surface_card_0_content, "转速", "%", s1_s, 5, -5, 0, 100, 0);
        } else {
        LV_LOG_WARN("`content` slot of `surface_card_0` doesn't exist");
        }

        lv_obj_t * surface_card_1 = surface_card_create(column_0, LV_FLEX_FLOW_COLUMN, SPACE_MD);
        lv_obj_t * surface_card_1_content = surface_card_get_content(surface_card_1);
        if (surface_card_1_content) {
        lv_obj_t * lv_label_1 = lv_label_create(surface_card_1_content);
        lv_label_set_text(lv_label_1, "打泡");
        lv_obj_set_style_text_font(lv_label_1, font_cn_title, 0);
        lv_obj_set_style_text_color(lv_label_1, COLOR_ACCENT, 0);

        int_stepper_create(surface_card_1_content, "时长", "s", s2_t, 5, -5, 0, 300, 0);

        int_stepper_create(surface_card_1_content, "转速", "%", s2_s, 5, -5, 0, 100, 0);
        } else {
        LV_LOG_WARN("`content` slot of `surface_card_1` doesn't exist");
        }

        lv_obj_t * surface_card_2 = surface_card_create(column_0, LV_FLEX_FLOW_COLUMN, SPACE_MD);
        lv_obj_t * surface_card_2_content = surface_card_get_content(surface_card_2);
        if (surface_card_2_content) {
        lv_obj_t * lv_label_2 = lv_label_create(surface_card_2_content);
        lv_label_set_text(lv_label_2, "均质");
        lv_obj_set_style_text_font(lv_label_2, font_cn_title, 0);
        lv_obj_set_style_text_color(lv_label_2, COLOR_ACCENT, 0);

        int_stepper_create(surface_card_2_content, "时长", "s", s3_t, 5, -5, 0, 300, 0);

        int_stepper_create(surface_card_2_content, "转速", "%", s3_s, 5, -5, 0, 100, 0);
        } else {
        LV_LOG_WARN("`content` slot of `surface_card_2` doesn't exist");
        }

        the_root = column_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

