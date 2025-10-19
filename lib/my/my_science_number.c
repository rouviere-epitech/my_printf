/*
** EPITECH PROJECT, 2025
** my_strncpy.c
** File description:
** task06 of day05
*/
#include "../my/my.h"
#include <stdio.h>
#include <stdlib.h>

static int start_and_middle(int n, char *str2)
{
    printf("str %s\n", str2);
    for (int w = 0; w < 19; w++) {
        if (str2[w] == '-')
            w++;
        my_putchar(str2[w]);
        if (w == 1 && str2[0] == '-') {
            my_putchar('.');
        }
        if (w == 0) {
            my_putchar('.');
        }
    }
    return 0;
}

int my_science_number(int n)
{
    char *str2 = malloc(sizeof(double));
    int i = 0;

    my_int_to_str(n, str2, &i);
    if (str2[0] == '-')
        my_putchar('-');
    start_and_middle(n, str2);
    my_putchar('e');
    if (str2[0] != 0 && str2[0] != '-' && my_strlen(str2) < 10) {
        my_putchar('+');
        my_putchar('0');
        my_put_nbr(my_strlen(str2) - 1);
    }
    if (str2[0] != 0 && str2[0] != '-' && my_strlen(str2) >= 10) {
        my_putchar('+');
        my_put_nbr(my_strlen(str2) - 1);
    }
    if (str2[0] == '-' && my_strlen(str2) < 10) {
        my_putchar('+');
        my_putchar('0');
        my_put_nbr(my_strlen(str2) - 2);
    }
    if (str2[0] == '-' && my_strlen(str2) >= 10) {
        my_putchar('+');
        my_putchar('0');
        my_put_nbr(my_strlen(str2) - 2);
    }
    return 0;
}