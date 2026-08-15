/**
 * @file recipe_summary_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "recipe_summary_gen.h"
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

lv_obj_t * recipe_summary_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * accent_card_0 = accent_card_create(parent, LV_FLEX_FLOW_COLUMN, SPACE_LG);
        lv_obj_set_name_static(accent_card_0, "recipe_summary_#");

        lv_obj_t * accent_card_0_content = accent_card_get_content(accent_card_0);
        if (accent_card_0_content) {
        lv_obj_t * column_0 = column_create(accent_card_0_content, 0, SPACE_XS, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_width(column_0, lv_pct(100));
        lv_obj_t * lv_label_0 = lv_label_create(column_0);
        lv_label_set_text(lv_label_0, "当前配方");
        lv_obj_set_style_text_font(lv_label_0, font_cn, 0);
        lv_obj_set_style_text_opa(lv_label_0, OPA_MUTED, 0);

        lv_obj_t * row_0 = row_create(column_0, 0, SPACE_SM, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_width(row_0, lv_pct(100));
        lv_obj_t * lv_label_1 = lv_label_create(row_0);
        lv_label_set_text(lv_label_1, "配方");
        lv_obj_set_style_text_font(lv_label_1, font_cn_title, 0);
        lv_obj_set_style_text_color(lv_label_1, COLOR_DARK_TEXT, 0);

        lv_obj_t * lv_label_2 = lv_label_create(row_0);
        lv_label_bind_text(lv_label_2, &subject_mode_selected, "%d");
        lv_obj_set_style_text_font(lv_label_2, font_cn_title, 0);
        lv_obj_set_style_text_color(lv_label_2, COLOR_ACCENT, 0);

        recipe_readout_create(accent_card_0_content, 1, &subject_r1_water_g, &subject_r1_water_dg, &subject_r1_powder_g, &subject_r1_powder_dg, &subject_r1_temp);

        recipe_readout_create(accent_card_0_content, 2, &subject_r2_water_g, &subject_r2_water_dg, &subject_r2_powder_g, &subject_r2_powder_dg, &subject_r2_temp);

        recipe_readout_create(accent_card_0_content, 3, &subject_r3_water_g, &subject_r3_water_dg, &subject_r3_powder_g, &subject_r3_powder_dg, &subject_r3_temp);

        recipe_readout_create(accent_card_0_content, 4, &subject_r4_water_g, &subject_r4_water_dg, &subject_r4_powder_g, &subject_r4_powder_dg, &subject_r4_temp);

        recipe_readout_create(accent_card_0_content, 5, &subject_r5_water_g, &subject_r5_water_dg, &subject_r5_powder_g, &subject_r5_powder_dg, &subject_r5_temp);

        recipe_readout_create(accent_card_0_content, 6, &subject_r6_water_g, &subject_r6_water_dg, &subject_r6_powder_g, &subject_r6_powder_dg, &subject_r6_temp);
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

