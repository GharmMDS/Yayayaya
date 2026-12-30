#include "space_age.h"

float age(planet_t planet, int64_t seconds)
{
    float year = 0;
    if (planet == MERCURY) {
        year = 31557600 * 0.2408467;
    } 
    else if (planet == VENUS) {
        year = 31557600 * 0.61519726;
    } 
    else if (planet == EARTH) {
        year = 31557600 * 1.0;
    } 
    else if (planet == MARS) {
        year = 31557600 * 1.8808158;
    } 
    else if (planet == JUPITER) {
        year = 31557600 * 11.862615;
    } 
    else if (planet == SATURN) {
        year = 31557600 * 29.447498;
    } 
    else if (planet == URANUS) {
        year = 31557600 * 84.016846;
    } 
    else if (planet == NEPTUNE) {
        year = 31557600 * 164.79132;
    } 
    else {
        return -1;
    }

    return seconds / year;
}