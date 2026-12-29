#include "difference_of_squares.h"


unsigned int sum_of_squares(unsigned int number)

{
    unsigned int total = 0;
    for (unsigned int i =1; i<=number; i++){
        unsigned int x = i*i;
        total += x;
    }
    return total;
}
unsigned int square_of_sum(unsigned int number)
{
    unsigned int totall = 0;
    for ( unsigned int i =1; i<=number; i++){
        totall += i;
    }
    return totall*totall;
}
unsigned int difference_of_squares(unsigned int number)
{
    return square_of_sum(number) - sum_of_squares(number);
}