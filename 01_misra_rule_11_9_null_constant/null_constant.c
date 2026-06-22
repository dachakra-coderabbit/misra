#include <stdint.h>

#define NOT_NULL(ptr) ((ptr) != 0)

int is_sensor_available(const int *sensor)
{
    if (NOT_NULL(sensor))
    {
        return 1;
    }

    return 0;
}
