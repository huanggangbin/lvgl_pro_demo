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
        lv_obj_t * row_0 = row_create(accent_card_0_content, 0, SPACE_MD, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_width(row_0, lv_pct(100));
        lv_obj_t * column_0 = column_create(row_0, 0, SPACE_XS, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_t * lv_label_0 = lv_label_create(column_0);
        lv_label_set_text(lv_label_0, "当前配方");
        lv_obj_set_style_text_font(lv_label_0, font_cn_sm, 0);
        lv_obj_set_style_text_color(lv_label_0, COLOR_ACCENT, 0);

        lv_obj_t * row_1 = row_create(column_0, 0, SPACE_SM, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_width(row_1, lv_pct(100));
        lv_obj_t * lv_label_1 = lv_label_create(row_1);
        lv_label_set_text(lv_label_1, "配方");
        lv_obj_set_style_text_font(lv_label_1, font_cn_title, 0);
        lv_obj_set_style_text_color(lv_label_1, COLOR_DARK_TEXT, 0);

        lv_obj_t * lv_label_2 = lv_label_create(row_1);
        lv_label_bind_text(lv_label_2, &subject_mode_selected, "%d");
        lv_obj_set_style_text_font(lv_label_2, font_cn_title, 0);
        lv_obj_set_style_text_color(lv_label_2, COLOR_ACCENT, 0);

        lv_obj_t * row_2 = row_create(row_0, 0, 0, 0, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_width(row_2, 76);
        lv_obj_set_height(row_2, 34);
        lv_obj_set_style_bg_color(row_2, COLOR_ACCENT, 0);
        lv_obj_set_style_bg_opa(row_2, (255 * 18 / 100), 0);
        lv_obj_set_style_radius(row_2, 17, 0);
        lv_obj_set_style_border_width(row_2, 0, 0);
        lv_obj_t * lv_label_3 = lv_label_create(row_2);
        lv_label_set_text(lv_label_3, "已选");
        lv_obj_set_style_text_font(lv_label_3, font_cn_sm, 0);
        lv_obj_set_style_text_color(lv_label_3, COLOR_ACCENT, 0);

        lv_obj_t * row_3 = row_create(accent_card_0_content, 0, SPACE_SM, 0, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_width(row_3, lv_pct(100));
        lv_obj_t * column_1 = column_create(row_3, SPACE_MD, SPACE_XS, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_style_bg_color(column_1, COLOR_DARK_BG, 0);
        lv_obj_set_style_bg_opa(column_1, (255 * 68 / 100), 0);
        lv_obj_set_style_radius(column_1, RADIUS_SM, 0);
        lv_obj_t * lv_label_4 = lv_label_create(column_1);
        lv_label_set_text(lv_label_4, "水量");
        lv_obj_set_style_text_font(lv_label_4, font_cn_sm, 0);
        lv_obj_set_style_text_opa(lv_label_4, OPA_MUTED, 0);

        lv_obj_t * lv_label_5 = lv_label_create(column_1);
        lv_label_bind_text(lv_label_5, &subject_param_water, "%s g");
        lv_obj_set_width(lv_label_5, lv_pct(100));
        lv_label_set_long_mode(lv_label_5, LV_LABEL_LONG_MODE_CLIP);
        lv_obj_set_style_text_font(lv_label_5, font_h5, 0);

        lv_obj_t * column_2 = column_create(row_3, SPACE_MD, SPACE_XS, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_style_bg_color(column_2, COLOR_DARK_BG, 0);
        lv_obj_set_style_bg_opa(column_2, (255 * 68 / 100), 0);
        lv_obj_set_style_radius(column_2, RADIUS_SM, 0);
        lv_obj_t * lv_label_6 = lv_label_create(column_2);
        lv_label_set_text(lv_label_6, "粉量");
        lv_obj_set_style_text_font(lv_label_6, font_cn_sm, 0);
        lv_obj_set_style_text_opa(lv_label_6, OPA_MUTED, 0);

        lv_obj_t * lv_label_7 = lv_label_create(column_2);
        lv_label_bind_text(lv_label_7, &subject_param_powder, "%s g");
        lv_obj_set_width(lv_label_7, lv_pct(100));
        lv_label_set_long_mode(lv_label_7, LV_LABEL_LONG_MODE_CLIP);
        lv_obj_set_style_text_font(lv_label_7, font_h5, 0);

        lv_obj_t * column_3 = column_create(row_3, SPACE_MD, SPACE_XS, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_style_bg_color(column_3, COLOR_DARK_BG, 0);
        lv_obj_set_style_bg_opa(column_3, (255 * 68 / 100), 0);
        lv_obj_set_style_radius(column_3, RADIUS_SM, 0);
        lv_obj_t * lv_label_8 = lv_label_create(column_3);
        lv_label_set_text(lv_label_8, "水温");
        lv_obj_set_style_text_font(lv_label_8, font_cn_sm, 0);
        lv_obj_set_style_text_opa(lv_label_8, OPA_MUTED, 0);

        lv_obj_t * lv_label_9 = lv_label_create(column_3);
        lv_label_bind_text(lv_label_9, &subject_param_temp, "%s °C");
        lv_obj_set_width(lv_label_9, lv_pct(100));
        lv_label_set_long_mode(lv_label_9, LV_LABEL_LONG_MODE_CLIP);
        lv_obj_set_style_text_font(lv_label_9, font_h5, 0);

        lv_obj_t * lv_label_10 = lv_label_create(accent_card_0_content);
        lv_label_set_text(lv_label_10, "放好杯子  选择配方  开始制作");
        lv_obj_set_style_text_font(lv_label_10, font_cn_sm, 0);
        lv_obj_set_style_text_opa(lv_label_10, OPA_SUPPORTING, 0);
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

