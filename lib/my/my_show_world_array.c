/*
** EPITECH PROJECT, 2025
** concat params
** File description:
** task02 of Day08
*/

#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>
#include "my.h"

int my_show_word_array(char *const *tab)
{
    for (int x = 0; tab[x] != 0; x++){
        my_putstr(tab[x]);
        my_putchar('\n');
    }
    return 0;
}
