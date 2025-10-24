/*
** EPITECH PROJECT, 2025
** disp_stdarg.c
** File description:
** Displays either a string, a int or a char.
*/
#include <stdio.h>
#include <stdarg.h>
#include "my.h"

int second_type(const char *format, int i, va_list list, int compteur)
{
    if (format[i + 1] == 'f')
        compteur += pourcent_f(va_arg(list, double));
    if (format[i + 1] == 'u')
        compteur += my_put_unsign(va_arg(list, unsigned int), 0);
    if (format[i + 1] == 'x')
        compteur += dec_to_hex_low(va_arg(list, unsigned int));
    if (format[i + 1] == 'X')
        compteur += dec_to_hex_upp(va_arg(list, unsigned int));
    if (format[i + 1] == 'o')
        compteur += dec_to_oct(va_arg(list, unsigned int));
    if (format[i + 1] == '%')
        compteur += my_putchar('%');
    return compteur;
}

int type(const char *format, int i, va_list list, int compteur)
{
    if (format[i + 1] == 'i')
        compteur += my_put_nbr(va_arg(list, int), 0);
    if (format[i + 1] == 'c')
        compteur += my_putchar(va_arg(list, int));
    if (format[i + 1] == 's')
        compteur += my_putstr(va_arg(list, char *));
    if (format[i + 1] == 'd')
        compteur += my_put_nbr(va_arg(list, int), 0);
    if (format[i + 1] == 'e')
        compteur += my_science_number(va_arg(list, double));
    if (format[i + 1] == 'E')
        compteur += my_science_number_part2(va_arg(list, double));
    return compteur;
}

int my_printf(const char *format, ...)
{
    va_list list;
    int compteur = 0;

    va_start(list, format);
    for (int i = 0; format[i] != '\0'; i++) {
        if (format[i] == '%') {
            compteur = type(format, i, list, compteur);
            compteur = second_type(format, i, list, compteur);
            i++;
        } else {
            my_putchar(format[i]);
            compteur += 1;
        }
    }
    va_end(list);
    return compteur;
}
