/**
 * @file lamp_cell_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "lamp_cell_gen.h"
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

lv_obj_t * lamp_cell_create(lv_obj_t * parent, const char * label, int32_t ref_value)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t style_round_btn;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&style_round_btn);
        lv_style_set_bg_color(&style_round_btn, COLOR_BTN);
        lv_style_set_bg_opa(&style_round_btn, (255 * 100 / 100));
        lv_style_set_radius(&style_round_btn, 9999);
        lv_style_set_border_width(&style_round_btn, 0);
        lv_style_set_outline_width(&style_round_btn, 0);
        lv_style_set_shadow_width(&style_round_btn, 0);
        lv_style_set_pad_all(&style_round_btn, 0);
        lv_style_set_text_color(&style_round_btn, COLOR_WHITE);

        style_inited = true;
    }

    lv_obj_t * lv_obj_0 = lv_obj_create(parent);
    lv_obj_set_name_static(lv_obj_0, "lamp_cell_#");
    lv_obj_set_width(lv_obj_0, LV_SIZE_CONTENT);
    lv_obj_set_height(lv_obj_0, LV_SIZE_CONTENT);
    lv_obj_set_flex_flow(lv_obj_0, LV_FLEX_FLOW_COLUMN);
    lv_obj_set_style_flex_main_place(lv_obj_0, LV_FLEX_ALIGN_SPACE_BETWEEN, 0);
    lv_obj_set_style_flex_cross_place(lv_obj_0, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_style_bg_opa(lv_obj_0, (255 * 0 / 100), 0);
    lv_obj_set_style_border_width(lv_obj_0, 0, 0);
    lv_obj_set_style_pad_all(lv_obj_0, 0, 0);

    lv_obj_t * lv_label_0 = lv_label_create(lv_obj_0);
    lv_label_set_text(lv_label_0, label);
    lv_obj_add_style(lv_label_0, &style_caption, 0);
    
    lv_obj_t * lv_button_0 = lv_button_create(lv_obj_0);
    lv_obj_set_width(lv_button_0, 36);
    lv_obj_set_height(lv_button_0, 36);
    lv_obj_set_style_bg_color(lv_button_0, COLOR_ORANGE, LV_STATE_CHECKED);
    lv_obj_add_style(lv_button_0, &style_round_btn, 0);
    lv_obj_t * lv_image_0 = lv_image_create(lv_button_0);
    lv_obj_set_align(lv_image_0, LV_ALIGN_CENTER);
    lv_image_set_src(lv_image_0, img_lightbulb);
    
    lv_obj_bind_state_if_eq(lv_button_0, &subject_lamp, LV_STATE_CHECKED, ref_value);
    lv_obj_add_subject_set_int_event(lv_button_0, &subject_lamp, LV_EVENT_CLICKED, ref_value);

    LV_TRACE_OBJ_CREATE("finished");

    return lv_obj_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

