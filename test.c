/*
** EPITECH PROJECT, 2025
** disp_stdarg.c
** File description:
** Displays either a string, a int or a char.
*/
#include <stdio.h>
#include <stdarg.h>
#include <stdio.h>
#include "include/my.h"
#include <stdlib.h>

// char *my_dec_to_str(int n, char *str2, int *i)
// {
//     n = n%1000000;
//     if (n >= 10){
//         my_dec_to_str(n / 10, str2, i);
//     }
//     str2[(*i)] = ((n % 10) + '0');
//     *i = *i + 1;
//     return str2;
// }

int test(double n)
{
    char *str2 = malloc(sizeof(double));
    int i = 0;

    my_int_to_str(n, str2, &i);
    str2[my_strlen(str2)] = '.';
    // my_dec_to_str(n*1000000, str2, &i);
    printf("\n%s\n", str2);
    for (int w = 0; w < my_strlen(str2) + 5; w++) {
        my_putchar(str2[w]);
        if (str2[w] == '.' | str2[w] == '\0')
            my_putchar('0');
    }
    my_putchar('\n');
    return 0;
}

// int main(void)
// {
//     double a = 1;
//     double b = 12;
//     double c = 123;
//     double d = 1234;
//     double e = 12345;
//     double f = 12.3;
//     double g = 12.3456;
//     double h = 12.345678;

//     printf("%f\n", a);
//     printf("%f\n", b);
//     printf("%f\n", c);
//     printf("%f\n", d);
//     printf("%f\n", e);
//     printf("%f\n", f);
//     printf("%f\n", g);
//     printf("%f\n", h);
//     printf("\n");
//     test(a);
//     test(b);
//     test(c);
//     test(d);
//     test(e);
//     test(f);
//     test(g);
//     test(h);
//     return 0;
// }
