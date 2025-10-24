/*
** EPITECH PROJECT, 2025
** int my_dec_to_hex
** File description:
** my_printf
*/
#include "my.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int return_zero_value(int count, int start_number)
{
    if (start_number == 0) {
        count = my_putchar('0');
        return count;
    }
    return 0;
}

int dec_to_oct(unsigned int start_number)
{
    int hex = 8;
    int r = 0;
    char *quotient;
    char *digits = "01234567";
    int i = 0;
    int count = 0;

    if (return_zero_value(count, start_number) == 1)
        return 1;
    quotient = malloc(16);
    for (int i = 0; i < 15; quotient[i] = '\0')
        i = i + 1;
    for (int q = i; start_number > 0; q++){
        r = start_number % hex;
        quotient[q] = digits[r];
        start_number = start_number / hex;
    }
    count = my_putstr(my_revstr(quotient));
    free(quotient);
    return count;
}
