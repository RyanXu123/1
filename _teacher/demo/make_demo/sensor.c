#include "sensor.h"

int sensor_to_score(int raw)
{
    if (raw < 0) {
        return 0;
    }

    if (raw > 100) {
        return 100;
    }

    return raw;
}
