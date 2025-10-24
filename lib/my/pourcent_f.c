/*
** EPITECH PROJECT, 2025
** disp_stdarg.c
** File description:
** Displays either a string, a int or a char.
*/
#include <stdio.h>
#include <stdarg.h>
#include "my.h"
#include <stdlib.h>

char *my_dec_to_str(int n, char *str3, int index)
{
    if (n >= 10) {
        my_dec_to_str(n / 10, str3, index - 1);
    }
    str3[index] = ((n % 10) + '0');
    return str3;
}

static void fill_int_str(int n, char *str, int *pos)
{
    if (n >= 10) {
        fill_int_str(n / 10, str, pos);
    }
    str[*pos] = ((n % 10) + '0');
    (*pos)++;
}

int head(char *left_string, char *right_string, int n)
{
    int pos = 0;
    int negative = 0;

    for (int i = 0; i < 50; i++) {
        left_string[i] = '\0';
        right_string[i] = '\0';
    }
    if (n == 0) {
        left_string[0] = '0';
        left_string[1] = '\0';
    } else {
        fill_int_str(n, left_string, &pos);
        left_string[pos] = '\0';
    }
    return negative;
}

void body(char *left_string, char *right_string, int negative, int nb)
{
    for (int m = 0; left_string[m] != '\0'; m++) {
        my_putchar(left_string[m]);
    }
    my_putchar('.');
    for (int p = 0; p < 6; p++)
        right_string[p] = '0';
    right_string[6] = '\0';
    my_dec_to_str(nb, right_string, 5);
    for (int c = 0; c < 6; c++) {
        my_putchar(right_string[c]);
    }
}

int counter(int count, char *left_string, char *right_string, int negative)
{
    count += my_strlen(left_string) + negative;
    count += my_strlen(right_string);
    return count;
}

int pourcent_f(double n)
{
    char *left_string = malloc(sizeof(char) * 50);
    char *right_string = malloc(sizeof(char) * 50);
    int negative = 0;
    int nb;
    int pos = 0;
    int count = 0;

    if (n < 0) {
        n = -n;
        my_putchar('-');
        count += 1;
    }
    n += 0.0000005;
    nb = ((n - (int)n) * 1000000);
    negative = head(left_string, right_string, (int)n);
    body(left_string, right_string, negative, nb);
    count += counter(count, left_string, right_string, negative);
    free(left_string);
    free(right_string);
    return count + 1;
}
