/**
 * @file window_control_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "window_control_gen.h"
#include "../smart_home_demo.h"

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

lv_obj_t * window_control_create(lv_obj_t * parent, const char * title)
{
    LV_TRACE_OBJ_CREATE("begin");

    lv_obj_t * lv_obj_0 = lv_obj_create(parent);
    lv_obj_set_name_static(lv_obj_0, "window_control_#");
    lv_obj_set_width(lv_obj_0, LV_SIZE_CONTENT);
    lv_obj_set_height(lv_obj_0, LV_SIZE_CONTENT);
    lv_obj_set_flex_flow(lv_obj_0, LV_FLEX_FLOW_COLUMN);
    lv_obj_set_style_pad_row(lv_obj_0, 6, 0);
    lv_obj_set_style_bg_opa(lv_obj_0, (255 * 0 / 100), 0);
    lv_obj_set_style_border_width(lv_obj_0, 0, 0);
    lv_obj_set_style_pad_all(lv_obj_0, 0, 0);

    lv_obj_t * lv_label_0 = lv_label_create(lv_obj_0);
    lv_label_set_text(lv_label_0, title);
    lv_obj_add_style(lv_label_0, &style_caption, 0);
    
    lv_obj_t * lv_obj_1 = lv_obj_create(lv_obj_0);
    lv_obj_set_width(lv_obj_1, LV_SIZE_CONTENT);
    lv_obj_set_height(lv_obj_1, LV_SIZE_CONTENT);
    lv_obj_set_flex_flow(lv_obj_1, LV_FLEX_FLOW_ROW);
    lv_obj_set_style_pad_column(lv_obj_1, 8, 0);
    lv_obj_set_style_bg_opa(lv_obj_1, (255 * 0 / 100), 0);
    lv_obj_set_style_border_width(lv_obj_1, 0, 0);
    lv_obj_set_style_pad_all(lv_obj_1, 0, 0);
    lv_obj_t * icon_btn_0 = icon_btn_create(lv_obj_1, img_arrow_up, 36, COLOR_TEAL);
    lv_obj_set_state(icon_btn_0, LV_STATE_CHECKED, true);
    
    lv_obj_t * icon_btn_1 = icon_btn_create(lv_obj_1, img_arrow_down, 36, COLOR_TEAL);
    lv_obj_set_state(icon_btn_1, LV_STATE_CHECKED, true);
    
    lv_obj_t * icon_btn_2 = icon_btn_create(lv_obj_1, img_chevron_up, 36, COLOR_TEAL);
    lv_obj_set_state(icon_btn_2, LV_STATE_CHECKED, true);
    
    lv_obj_t * icon_btn_3 = icon_btn_create(lv_obj_1, img_chevron_down, 36, COLOR_TEAL);
    lv_obj_set_state(icon_btn_3, LV_STATE_CHECKED, true);

    LV_TRACE_OBJ_CREATE("finished");

    return lv_obj_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

