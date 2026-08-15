/**
 * @file settings_card_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "settings_card_gen.h"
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

lv_obj_t * settings_card_create(lv_obj_t * parent, const char * title, const char * subtitle, const void * icon, const char * target_screen)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t style_card;
    static lv_style_t style_pressed;
    static lv_style_t style_icon_well;
    static lv_style_t style_icon;

    static bool style_inited = false;

    if (!style_inited) {
        /*Init all styles*/
        lv_style_init(&style_card);
        lv_style_init(&style_pressed);
        lv_style_init(&style_icon_well);
        lv_style_init(&style_icon);

        lv_style_set_bg_color(&style_card, COLOR_DARK_PANEL);
        lv_style_set_bg_opa(&style_card, (255 * 100 / 100));
        lv_style_set_radius(&style_card, RADIUS_DEFAULT);
        lv_style_set_pad_all(&style_card, SPACE_LG);
        lv_style_set_border_width(&style_card, 1);
        lv_style_set_border_color(&style_card, COLOR_TRACK);
        lv_style_set_border_opa(&style_card, OPA_BORDER);
        lv_style_set_outline_width(&style_card, 0);
        lv_style_set_flex_cross_place(&style_card, LV_FLEX_ALIGN_CENTER);
        lv_style_set_flex_track_place(&style_card, LV_FLEX_ALIGN_CENTER);
        lv_style_set_pad_column(&style_card, SPACE_MD);
        lv_style_set_shadow_width(&style_card, 0);
        lv_style_set_bg_color(&style_pressed, COLOR_ACCENT_SOFT);
        lv_style_set_bg_opa(&style_pressed, (255 * 100 / 100));
        lv_style_set_bg_color(&style_icon_well, COLOR_ACCENT_SOFT);
        lv_style_set_bg_opa(&style_icon_well, (255 * 100 / 100));
        lv_style_set_radius(&style_icon_well, 26);
        lv_style_set_width(&style_icon_well, 52);
        lv_style_set_height(&style_icon_well, 52);
        lv_style_set_border_width(&style_icon_well, 0);
        lv_style_set_pad_all(&style_icon_well, 0);
        lv_style_set_flex_main_place(&style_icon_well, LV_FLEX_ALIGN_CENTER);
        lv_style_set_flex_cross_place(&style_icon_well, LV_FLEX_ALIGN_CENTER);
        lv_style_set_flex_track_place(&style_icon_well, LV_FLEX_ALIGN_CENTER);
        lv_style_set_image_recolor(&style_icon, COLOR_ACCENT);
        lv_style_set_image_recolor_opa(&style_icon, (255 * 100 / 100));

        style_inited = true;
    }


    lv_obj_t * the_root = NULL;

    #if LVGL_UI_PROJECT_CHECK_COMPILE_TARGET(LVGL_UI_PROJECT_TARGET_ALL)
    if (lvgl_ui_project_check_target(LVGL_UI_PROJECT_TARGET_ALL)) {
        lv_obj_t * lv_button_0 = lv_button_create(parent);
        lv_obj_set_name_static(lv_button_0, "settings_card_#");
        lv_obj_set_width(lv_button_0, lv_pct(100));
        lv_obj_set_height(lv_button_0, SETTINGS_CARD_H);
        lv_obj_set_flex_flow(lv_button_0, LV_FLEX_FLOW_ROW);

        lv_obj_add_style(lv_button_0, &style_card, 0);
        lv_obj_add_style(lv_button_0, &style_pressed, LV_STATE_PRESSED);
        lv_obj_add_screen_load_event(lv_button_0, LV_EVENT_CLICKED, target_screen, LV_SCREEN_LOAD_ANIM_MOVE_LEFT, 200, 0);
        lv_obj_t * row_0 = row_create(lv_button_0, 0, 0, 0, LV_FLEX_ALIGN_CENTER, LV_FLEX_ALIGN_CENTER);
        lv_obj_set_width(row_0, 52);
        lv_obj_set_height(row_0, 52);
        lv_obj_set_flag(row_0, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_add_style(row_0, &style_icon_well, 0);
        lv_obj_t * lv_image_0 = lv_image_create(row_0);
        lv_image_set_src(lv_image_0, icon);
        lv_obj_set_flag(lv_image_0, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_add_style(lv_image_0, &style_icon, 0);

        lv_obj_t * column_0 = column_create(lv_button_0, 0, SPACE_XS, 1, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_START);
        lv_obj_set_flag(column_0, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_t * lv_label_0 = lv_label_create(column_0);
        lv_label_set_text(lv_label_0, title);
        lv_obj_set_flag(lv_label_0, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_set_style_text_font(lv_label_0, font_cn_title, 0);

        lv_obj_t * lv_label_1 = lv_label_create(column_0);
        lv_label_set_text(lv_label_1, subtitle);
        lv_obj_set_width(lv_label_1, lv_pct(100));
        lv_obj_set_height(lv_label_1, SUB_LINE_H);
        lv_label_set_long_mode(lv_label_1, LV_LABEL_LONG_MODE_CLIP);
        lv_obj_set_flag(lv_label_1, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_set_style_text_font(lv_label_1, font_cn, 0);
        lv_obj_set_style_text_opa(lv_label_1, OPA_MUTED, 0);

        lv_obj_t * lv_image_1 = lv_image_create(lv_button_0);
        lv_image_set_src(lv_image_1, icon_chevron_right);
        lv_obj_set_flag(lv_image_1, LV_OBJ_FLAG_CLICKABLE, false);
        lv_obj_set_style_image_recolor(lv_image_1, COLOR_DARK_TEXT, 0);
        lv_obj_set_style_image_recolor_opa(lv_image_1, (255 * 60 / 100), 0);

        the_root = lv_button_0;
    }
    #endif

    LV_TRACE_OBJ_CREATE("finished");

    return the_root;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

