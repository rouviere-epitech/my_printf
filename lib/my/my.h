/*
** EPITECH PROJECT, 2025
** my_power_it.c
** File description:
** task06 of day05
*/

#ifndef MY
    #define MY
int my_putchar(char c);
int my_put_nbr(int nb, int count);
int my_putstr(char const *str);
char *my_revstr(char *str);
int my_strlen(char const *str);
int my_printf(const char *format, ...);
char *my_int_to_str(int n, char *str2, int *i);
int my_science_number(double n);
int pourcent_f(double n);
unsigned int my_float_to_int(double x);
int my_put_unsign(unsigned int n, int count);
int my_science_number_part2(double entry);
int dec_to_hex_low(unsigned int start_number);
int dec_to_hex_low_for_p(unsigned long long start_number, int count);
int dec_to_hex_upp(unsigned int start_number);
int dec_to_oct(unsigned int start_number);
int my_pointer_adress(void *str);
#endif /* MY */
