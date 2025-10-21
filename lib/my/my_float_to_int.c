/*
** EPITECH PROJECT, 2025
** int my_put_str
** File description:
** task07 of Day03
*/
#include "../my/my.h"
#include <stdio.h>
#include <stdlib.h>

unsigned int my_float_to_int(double x)
{
    double n = x;

    if (n < 0){
        n = n * -1;
    }
    for (int w = 10; n < 100000000; w++) {
        n = n * 10;
    }
    return n;
}
