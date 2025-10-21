/*
** EPITECH PROJECT, 2025
** disp_stdarg.c
** File description:
** Displays either a string, a int or a char.
*/
#include <stdio.h>
#include <stdarg.h>
#include "include/my.h"

void type(const char *format, int i, va_list list)
{
    if (format[i + 1] == 'i')
        my_put_nbr(va_arg(list, int));
    if (format[i + 1] == 'c')
        my_putchar(va_arg(list, int));
    if (format[i + 1] == 's')
        my_putstr(va_arg(list, char *));
    if (format[i + 1] == 'd')
        my_put_nbr(va_arg(list, int));
    if (format[i + 1] == 'e')
        my_science_number(va_arg(list, double));
    if (format[i + 1] == 'f')
        pourcent_f(va_arg(list, double));
    if (format[i + 1] == '%')
        my_putchar('%');
}

int my_printf(const char *format, ...)
{
    va_list list;

    va_start(list, format);
    for (int i = 0; format[i] != '\0'; i++) {
        if (format[i] == '%') {
            type(format, i, list);
            i++;
        } else {
            my_putchar(format[i]);
        }
    }
    va_end(list);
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

//     my_printf("%f\n", a);
//     my_printf("%f\n", b);
//     my_printf("%f\n", c);
//     my_printf("%f\n", d);
//     my_printf("%f\n", e);
//     my_printf("%f\n", f);
//     my_printf("%f\n", g);
//     my_printf("%f\n", h);
//     printf("\n%f\n", a);
//     printf("%f\n", b);
//     printf("%f\n", c);
//     printf("%f\n", d);
//     printf("%f\n", e);
//     printf("%f\n", f);
//     printf("%f\n", g);
//     printf("%f\n", h);
//     return 0;
// }
