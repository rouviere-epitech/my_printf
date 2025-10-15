/*
** EPITECH PROJECT, 2025
** my_strncpy.c
** File description:
** task06 of day05
*/
#include <stdio.h>
#include "my.h"
char *my_strstr(char *str, char const *to_find)
{
    int i = 0;
    if (my_strlen(to_find) == 0)
    {
        return 0;
    }
    for (int move = 0; move < my_strlen(str); move++)
    {
        if (str[move] == to_find[i])
        {
            printf("%d\n ",  move);
            my_putchar(str[move]);
            i++;
        }
    }
}
int main(void)
{
    char str[] = "Comment ca va tous le monde";
    char const to_find[] = "va ta";
    printf("%s\n", my_strstr(str, to_find));
}