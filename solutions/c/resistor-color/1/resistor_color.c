#include "resistor_color.h"

uint8_t color_code(resistor_band_t color) {
    return (uint8_t)color;
}

static const resistor_band_t ALL_COLORS[] = {
    BLACK, BROWN, RED, ORANGE, YELLOW,
    GREEN, BLUE, VIOLET, GREY, WHITE
};

const resistor_band_t *colors(void) {
    return ALL_COLORS;
}