/*
** EPITECH PROJECT, 2025
** my_putchar.c
** File description:
** the putchar
*/

#include <unistd.h>

void my_putchar(char c)
{
    write(1, &c, 1);
}
