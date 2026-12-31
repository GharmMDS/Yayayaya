#include "armstrong_numbers.h"
static int power(int base,int exp){
    int result =1;
    for (int i =0; i<exp; i++){
        result = result *base;
    }
    return result;
}
bool is_armstrong_number(int candidate)
{
    int count = 0;
    int n =candidate;
    while (n >0 ){
        n = n/10;
        count += 1;
    }
    int sum = 0;
    n = candidate;
    while (n>0){
        int digit = n%10;
        sum += power(digit,count);
        n = n/10;
        
    }
    return sum == candidate;
}
