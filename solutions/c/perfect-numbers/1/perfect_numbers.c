#include "perfect_numbers.h"



kind classify_number(int number){
    int count = 0;
    if (number <= 0){
        return ERROR;
    }
    for (int i=1;i<=number/2;i++){
        if (number % i ==0){
            count += i;
        }
    }
    if (count == number){
        return PERFECT_NUMBER;
    }
    else if (count > number){
        return ABUNDANT_NUMBER;
    }
    else {
        
        return DEFICIENT_NUMBER;
    }
}