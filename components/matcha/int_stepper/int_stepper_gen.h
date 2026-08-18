/**
 * @file int_stepper_gen.h
 */

#ifndef LVGL_PRO_INT_STEPPER_GEN_H
#define LVGL_PRO_INT_STEPPER_GEN_H

#ifdef __cplusplus
extern "C" {
#endif

/*********************
 *      INCLUDES
 *********************/

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
    #include "lvgl.h"
    #include "lvgl_private.h"
#else
    #include "lvgl/lvgl.h"
    #include "lvgl/lvgl_private.h"
#endif

#if defined(LV_USE_XML) && LV_USE_XML
    #include "lv_xml/lv_xml.h"
#endif

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

/**********************
 * GLOBAL PROTOTYPES
 **********************/

lv_obj_t * int_stepper_create(lv_obj_t * parent, const char * label, const char * unit, lv_subject_t * subject, int32_t step_up, int32_t step_down, int32_t min, int32_t max, int32_t edit_target);

/**********************
 *      MACROS
 **********************/

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif /*LVGL_PRO_INT_STEPPER_GEN_H*/