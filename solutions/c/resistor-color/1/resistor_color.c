
// color_code(BLACK) returns 0.
#include "resistor_color.h"

const resistor_band_t color[] = {BLACK, BROWN, RED, ORANGE, YELLOW, GREEN, BLUE, VIOLET, GREY, WHITE};

uint16_t color_code(resistor_band_t color){
    resistor_band_t mine = color;
    return(mine);
}


const resistor_band_t *colors(void){
  
    return(color);
}