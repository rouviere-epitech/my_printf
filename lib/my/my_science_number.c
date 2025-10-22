/*
** EPITECH PROJECT, 2025
** my_strncpy.c
** File description:
** task06 of day05
*/
#include "../my/my.h"
#include <stdio.h>
#include <stdlib.h>

int wheres_my_dot(double entry)
{
    int i = 0;
    int bfr_dot = entry;
    char *str3 = malloc(64);

    for (int i = 0; i < 64; str3[i] = 0)
        i = i + 1;
    my_int_to_str(bfr_dot, str3, &i);
    bfr_dot = my_strlen(str3);
    free(str3);
    return bfr_dot;
}

int does_it_start_by_a_zero(double entry)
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

char *rmv_unwanted(double entry, char *str2)
{
    char *str_clean = malloc(64);
    int z = 0;
    int v = entry;
    int a = my_strlen(str2);

    for (int i = 0; i < 64; str_clean[i] = 0)
        i = i + 1;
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

static int start_and_middle(int entry, char *str2)
{
    for (int w = 0; str2[w]; w++) {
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
    my_putchar('e');
    return 0;
}

static int verif_print_pos(double entry, char *str2)
{
    int bfr_dot = entry;
    int po = 0;

    po = wheres_my_dot(entry);
    if (entry > 0) {
        my_putchar('0');
        my_put_nbr(po - 1);
    }
    if (entry < 0) {
        my_putchar('0');
        my_put_nbr(po - 2);
    }
    return 0;
}

static int verif_print_neg(double entry, char *str2)
{
    int before_dot = entry;
    int ne = 0;

    ne = does_it_start_by_a_zero(entry);
    if (entry < 0){
        ne = ne * 1;
    }
    my_putchar('0');
    if (before_dot == 0) {
        my_put_nbr(ne);
        return 0;
    }
    if (entry > 0) {
        my_put_nbr(ne + 1);
    } else if (before_dot < 0) {
        my_put_nbr(ne + 2);
    } else {
        my_put_nbr(ne);
    }
    return 0;
}

static int my_science_number_part1(double entry, int i, int pos_or_neg)
{
    char *str2 = malloc(64);
    int new_int = my_float_to_int(entry);

    if (pos_or_neg <= 0)
        pos_or_neg = pos_or_neg * -1;
    my_int_to_str(new_int, str2, &i);
    if (entry < 0)
        my_putchar('-');
    str2 = rmv_unwanted(new_int, str2);
    start_and_middle(new_int, str2);
    if (pos_or_neg <= 0) {
        my_putchar('-');
        verif_print_neg(entry, str2);
    }
    if (pos_or_neg > 0){
        my_putchar('+');
        verif_print_pos(entry, str2);
    }
    return 0;
}

int my_science_number_part2(double entry)
{
    char *str2 = malloc(64);
    char *str_clean = malloc(64);
    int new_int = my_float_to_int(entry);
    int i = 0;
    int pos_or_neg = entry;

    for (int j= 0; j < 64; str2[j] = 0)
        j = j + 1;
    if (entry == 0){
        my_putstr("0.000000e+00");
        return 0;
    }
    if (entry == -0){
        my_putstr("0.000000e+00");
        return 0;
    }
    my_science_number_part1(entry, i, pos_or_neg);
    free(str2);
    free(str_clean);
    return 0;
}

int main(void)
{
    double n = -30000.99895;

    my_science_number_part2(n);
    return 0;
}
