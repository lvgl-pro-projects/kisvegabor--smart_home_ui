/**
 * @file room_bedroom_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "room_bedroom_gen.h"
#include "../../smart_home_demo.h"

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

lv_obj_t * room_bedroom_create(lv_obj_t * parent)
{
    LV_TRACE_OBJ_CREATE("begin");

    lv_obj_t * lv_obj_0 = lv_obj_create(parent);
    lv_obj_set_name_static(lv_obj_0, "room_bedroom_#");
    lv_obj_set_width(lv_obj_0, lv_pct(100));
    lv_obj_set_height(lv_obj_0, LV_SIZE_CONTENT);
    lv_obj_set_flex_flow(lv_obj_0, LV_FLEX_FLOW_COLUMN);
    lv_obj_set_style_pad_left(lv_obj_0, 22, 0);
    lv_obj_set_style_pad_right(lv_obj_0, 22, 0);
    lv_obj_set_style_pad_top(lv_obj_0, 14, 0);
    lv_obj_set_style_pad_bottom(lv_obj_0, 14, 0);
    lv_obj_set_style_pad_row(lv_obj_0, 10, 0);
    lv_obj_set_style_bg_opa(lv_obj_0, (255 * 0 / 100), 0);
    lv_obj_set_style_border_width(lv_obj_0, 0, 0);

    lv_obj_t * section_0 = section_create(lv_obj_0, "Themperature", "20°C");
    lv_obj_t * temperature = lv_obj_find_by_name(section_0, "content");
    if (temperature) {
    lv_obj_t * lv_obj_1 = lv_obj_create(temperature);
    lv_obj_set_width(lv_obj_1, lv_pct(100));
    lv_obj_set_height(lv_obj_1, LV_SIZE_CONTENT);
    lv_obj_set_style_bg_opa(lv_obj_1, (255 * 0 / 100), 0);
    lv_obj_set_style_border_width(lv_obj_1, 0, 0);
    lv_obj_set_style_pad_all(lv_obj_1, 0, 0);
    lv_obj_set_flex_flow(lv_obj_1, LV_FLEX_FLOW_ROW);
    lv_obj_set_style_pad_column(lv_obj_1, 18, 0);
    lv_obj_t * dimmer_0 = dimmer_create(lv_obj_1, "Thermostat", &subject_thermostat, "°C", 0, 40);
    lv_obj_set_flex_grow(dimmer_0, 1);
    
    labeled_icon_create(lv_obj_1, "Frost", img_snowflake, COLOR_ACCENT, false);
    
    }
    
    lv_obj_t * section_1 = section_create(lv_obj_0, "Lights", "");
    lv_obj_t * lights = lv_obj_find_by_name(section_1, "content");
    if (lights) {
    dimmer_create(lights, "Ceiling", &subject_dimmer2, "%", 0, 100);
    
    lv_obj_t * lv_obj_2 = lv_obj_create(lights);
    lv_obj_set_width(lv_obj_2, lv_pct(100));
    lv_obj_set_height(lv_obj_2, LV_SIZE_CONTENT);
    lv_obj_set_style_bg_opa(lv_obj_2, (255 * 0 / 100), 0);
    lv_obj_set_style_border_width(lv_obj_2, 0, 0);
    lv_obj_set_style_pad_all(lv_obj_2, 0, 0);
    lv_obj_set_flex_flow(lv_obj_2, LV_FLEX_FLOW_ROW);
    lv_obj_set_style_pad_column(lv_obj_2, 16, 0);
    lamp_cell_create(lv_obj_2, "Bed L", 20);
    
    lamp_cell_create(lv_obj_2, "Bed R", 21);
    
    lamp_cell_create(lv_obj_2, "Desk", 22);
    
    }
    
    lv_obj_t * section_2 = section_create(lv_obj_0, "Jalousie", "");
    lv_obj_t * jalousie = lv_obj_find_by_name(section_2, "content");
    if (jalousie) {
    window_control_create(jalousie, "Window");
    
    }

    LV_TRACE_OBJ_CREATE("finished");

    return lv_obj_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

