
#include "grains.h"



uint64_t square(uint8_t index){
    if (index ==0 || index>64)
    {
        return 0;
    }    uint64_t result = 1;
    for (int i =0; i<index-1; i++){
        result = result *2;
    }
    return result;
}




uint64_t total(void){
    uint64_t sum = 0;
    for(int n=1; n<=64;n++) {
        sum += square(n);
    }
    return sum;
}