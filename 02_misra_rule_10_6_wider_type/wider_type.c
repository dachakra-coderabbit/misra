#include <stdint.h>

uint32_t compute_distance_bad(uint16_t speed, uint16_t time_step)
{
    uint32_t distance;

    distance = speed * time_step;

    return distance;
}
