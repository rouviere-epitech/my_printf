/*
** EPITECH PROJECT, 2025
** int my_dec_to_hex
** File description:
** my_printf
*/
#include "../my/my.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int dec_to_hex_upp(unsigned int start_number)
{
    int hex = 16;
    int r = 0;
    char *quotient = malloc(16);
    char *digits = "0123456789ABCDEF";
    int i = 0;
    int count = 0;

    for (int i = 0; i < 15; quotient[i] = '\0')
        i = i + 1;
    while (start_number > 0){
        r = start_number % 16;
        quotient[i] = digits[r];
        i = i + 1;
        start_number = start_number / 16;
    }
    my_revstr(quotient);
    count = my_putstr(quotient);
    free(quotient);
    return count;
}
