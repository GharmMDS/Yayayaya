#include "darts.h"
#include "stdio.h"
#include "string.h"


uint8_t score(coordinate_t landing_position){
    float x = landing_position.x;
    float y = landing_position.y;
    if (x*x + y*y <= 1){
        return 10;
            }
    if (x*x + y*y <= 25){
        return 5;
            }
    if (x*x + y*y <= 100){
        return 1;
            }
    return 0;
}

