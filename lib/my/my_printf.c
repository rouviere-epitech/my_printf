/*
** EPITECH PROJECT, 2025
** disp_stdarg.c
** File description:
** Displays either a string, a int or a char.
*/
#include <stdio.h>
#include <stdarg.h>
#include "my.h"

int second_type(const char *format, int i, va_list list)
{
    if (format[i + 1] == 'f')
        return pourcent_f(va_arg(list, double));
    if (format[i + 1] == 'u')
        return my_put_unsign(va_arg(list, unsigned int), 0);
    if (format[i + 1] == 'x')
        return dec_to_hex_low(va_arg(list, unsigned int));
    if (format[i + 1] == 'X')
        return dec_to_hex_upp(va_arg(list, unsigned int));
    if (format[i + 1] == 'o')
        return dec_to_oct(va_arg(list, unsigned int));
    if (format[i + 1] == 'p')
        return my_pointer_adress(va_arg(list, void *));
    if (format[i + 1] == '%')
        return my_putchar('%');
    return 0;
}

int type(const char *format, int i, va_list list)
{
    if (format[i + 1] == 'i')
        return my_put_nbr(va_arg(list, int), 0);
    if (format[i + 1] == 'c')
        return my_putchar(va_arg(list, int));
    if (format[i + 1] == 's')
        return my_putstr(va_arg(list, char *));
    if (format[i + 1] == 'd')
        return my_put_nbr(va_arg(list, int), 0);
    if (format[i + 1] == 'e')
        return my_science_number(va_arg(list, double));
    if (format[i + 1] == 'E')
        return my_science_number_part2(va_arg(list, double));
    return 0;
}

int bad_parameter(const char *format, int i, va_list list, int count)
{
    int type_first_check = type(format, i, list);
    int type_seconde_check = second_type(format, i, list);
    int total = 0;

    total = type_first_check + type_seconde_check;
    if (total == 0)
        return count + my_putchar('%');
    return count + total;
}

int my_printf(const char *format, ...)
{
    va_list list;
    int compteur = 0;

    va_start(list, format);
    for (int i = 0; format[i] != '\0'; i++) {
        if (format[i] == '%') {
            compteur = bad_parameter(format, i, list, compteur);
            i++;
        } else {
            compteur += my_putchar(format[i]);
        }
    }
    va_end(list);
    return compteur;
}
