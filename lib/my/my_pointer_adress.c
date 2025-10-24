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

int my_pointer_adress(void *str, int count)
{
    unsigned long long int n = (unsigned long long)str;

    my_putstr("0x");
    dec_to_hex_low(n);
    return 0;
}
