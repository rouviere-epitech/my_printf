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

int my_pointer_adress(void *str)
{
    unsigned long long int n = (unsigned long long)str;
    int count = 0;

    if (str == NULL)
        return my_putstr("(nil)");
    count = my_putstr("0x");
    count = dec_to_hex_low_for_p(n, count);
    return count;
}
