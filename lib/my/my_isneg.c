/*
** EPITECH PROJECT, 2025
** my_isneg
** File description:
** Task04 of Day03
*/
#include "my.h"

int my_isneg(int n)
{
    if (n >= 0){
        my_putchar(80);
        my_putchar(10);
    } else {
        my_putchar(78);
        my_putchar(10);
    }
    return (0);
}
