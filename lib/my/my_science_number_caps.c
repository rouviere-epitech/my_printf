/*
** EPITECH PROJECT, 2025
** my_strncpy.c
** File description:
** task06 of day05
*/
#include "my.h"
#include <stdio.h>
#include <stdlib.h>

int where_is_my_dot_upp(double entry)
{
    int i = 0;
    int bfr_dot = entry;
    char *str3 = malloc(64);

    for (int i = 0; i < 63; str3[i] = '\0')
        i = i + 1;
    my_int_to_str(bfr_dot, str3, &i);
    bfr_dot = my_strlen(str3);
    free(str3);
    return bfr_dot;
}

int does_it_start_by_a_zero_upp(double entry)
{
    int bfr_dot = entry;
    int nb = 0;

    while (bfr_dot == 0){
        entry = entry * 10;
        bfr_dot = entry;
        nb++;
    }
    return nb;
}

char *rmv_unwanted_upp(double entry, char *str2)
{
    char *str_clean = malloc(sizeof(char *) * 100);
    int z = 0;
    int v = entry;
    int a = my_strlen(str2);

    for (int i = 0; i < 63; str_clean[i] = '\0') {
        i = i + 1;
    }
    while (str2[a] == '9' && str2[a - 1] == '9') {
        a--;
    }
    while (str2[a - 1] == '0') {
        a--;
    }
    while (z < a) {
        str_clean[z] = str2[z];
        z++;
    }
    free(str2);
    return str_clean;
}

static int start_and_middle(int entry, double n, char *str2, int count)
{
    int x = entry;
    int normal = n * 10;
    int top = n * 100000000;

    for (int w = 0; str2[w]; w++) {
        if (str2[w] == '-')
            w++;
        count += my_putchar(str2[w]);
        if (w == 1 && str2[0] == '-') {
            count += my_putchar('.');
        }
        if (w == 0) {
            count += my_putchar('.');
        }
        if (x == 0)
            count += my_putchar('0');
    }
    count += my_putchar('E');
    return count;
}

static int verif_print_pos(double entry, char *str2, int count)
{
    int bfr_dot = entry;
    int po = 0;

    po = where_is_my_dot_upp(entry);
    if (entry > 0) {
        count += my_putchar('0');
        count += my_put_nbr(po - 1, 0);
    }
    if (entry < 0) {
        count += my_putchar('0');
        count += my_put_nbr(po - 2, 0);
    }
    return count;
}

static int verif_print_neg(double entry, char *str2, int count)
{
    int before_dot = entry;
    int ne = 0;

    ne = does_it_start_by_a_zero_upp(entry);
    if (entry < 0){
        ne = ne * 1;
    }
    count += my_putchar('0');
    if (before_dot == 0) {
        count += my_put_nbr(ne, 0);
        return count;
    }
    if (entry > 0) {
        count += my_put_nbr(ne + 1, 0);
    } else if (before_dot < 0) {
        count += my_put_nbr(ne + 2, 0);
    } else {
        count += my_put_nbr(ne, 0);
    }
    return count;
}

static int mas_o_menos(double entry, int pos_or_neg, char *str2, int count)
{
    if (pos_or_neg <= 0) {
        count += my_putchar('-');
        count = verif_print_neg(entry, str2, count);
    }
    if (pos_or_neg > 0){
        count += my_putchar('+');
        count = verif_print_pos(entry, str2, count);
    }
    return count;
}

static int my_science_number_part1(double entry, int pos_or_neg)
{
    char *str2 = malloc(64);
    int new_int = my_float_to_int(entry);
    int i = 0;
    int count = 0;

    for (int i = 0; i < 63; str2[i] = '\0')
        i = i + 1;
    if (pos_or_neg <= 0)
        pos_or_neg = pos_or_neg * -1;
    my_int_to_str(new_int, str2, &i);
    if (entry < 0)
        count += my_putchar('-');
    str2 = rmv_unwanted_upp(new_int, str2);
    count = start_and_middle(new_int, entry, str2, count);
    count = mas_o_menos(entry, pos_or_neg, str2, count);
    free(str2);
    return count;
}

int print_zero_upp(int count, double entry)
{
    if (1 / -0.000000 == 1 / entry){
        count = my_putstr("-0.000000E+00");
        return count;
    } else if (1 / 0.000000 == 1 / entry){
        count = my_putstr("0.000000E+00");
        return count;
    }
    return 0;
}

int my_science_number_part2(double entry)
{
    char *str2 = malloc(64);
    char *str_clean = malloc(64);
    int new_int = 0;
    int pos_or_neg = entry;
    int count = print_zero_upp(count, entry);

    for (int j= 0; j < 63; str2[j] = '\0')
        j = j + 1;
    if (count != 0) {
        free(str2);
        free(str_clean);
        return count;
    }
    new_int = my_float_to_int(entry);
    count = my_science_number_part1(entry, pos_or_neg);
    free(str2);
    free(str_clean);
    return count;
}
