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

int return_zero_value_upp_x(int count, int start_number)
{
    if (start_number == 0) {
        count = my_putchar('0');
        return count;
    }
    return 0;
}

int dec_to_hex_upp(unsigned int start_number)
{
    int hex = 16;
    int r = 0;
    char *quotient;
    char *digits = "0123456789ABCDEF";
    int i = 0;
    int count = 0;

    if (return_zero_value_upp_x(count, start_number) == 1)
        return 1;
    quotient = malloc(16);
    for (int i = 0; i < 15; quotient[i] = '\0')
        i = i + 1;
    for (int q = i; start_number > 0; q++){
        r = start_number % 16;
        quotient[q] = digits[r];
        start_number = start_number / 16;
    }
    count = my_putstr(my_revstr(quotient));
    free(quotient);
    return count;
}
