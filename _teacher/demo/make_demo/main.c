#include <stdio.h>
#include "sensor.h"

int main(void)
{
    int raw;

    if (scanf("%d", &raw) != 1) {
        return 1;
    }

    printf("%d\n", sensor_to_score(raw));
    return 0;
}
