#include <stdint.h>

#define SCALE_READING(value, gain) ((value) * (gain))

uint16_t scale_adc_reading_bad(uint16_t raw, uint16_t gain)
{
    return SCALE_READING(raw + 1u, gain);
}
