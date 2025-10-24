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

int dec_to_hex_low_for_p(unsigned long long start_number, int count)
{
    unsigned long long r = 0;
    char quotient[20];
    char *digits = "0123456789abcdef";
    int i = 0;

    if (start_number == 0)
        return count + my_putchar('0');
    while (start_number > 0) {
        r = start_number % 16;
        quotient[i] = digits[r];
        i = i + 1;
        start_number = start_number / 16;
    }
    if (i == 0) {
        quotient[i] = '0';
        i++;
    }
    quotient[i] = '\0';
    count += my_putstr(my_revstr(quotient));
    return count;
}
