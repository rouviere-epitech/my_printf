/*
** EPITECH PROJECT, 2025
** disp_stdarg.c
** File description:
** Displays either a string, a int or a char.
*/
#include <stdio.h>
#include <stdarg.h>
#include "my.h"

int my_put_unsign(unsigned int nb, int count)
{
    long n = nb;

    if (n < 0){
        my_putchar('-');
        n = -n;
        count += 1;
    }
    if (n >= 10){
        count += my_put_unsign(n / 10, 0);
    }
    my_putchar((n % 10) + '0');
    count += 1;
    return count;
}

// unsigned int unsign(unsigned int n)
// {
//     my_put_unsign(n);
//     return 0;
// }
