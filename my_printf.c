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
        my_science_number(va_arg(list, int));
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


/* int main(void)
{
    int n = 43951789;

    my_printf("%e", n);
    //printf("4.3951789e+07");
    //printf("\n");
    //printf("%e\n", n);
    return 0;
}

 */
