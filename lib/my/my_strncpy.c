/*
** EPITECH PROJECT, 2025
** my_strncpy.c
** File description:
** task06 of day05
*/
#include <unistd.h>
char *my_strncpy(char *dest, char const *src, int n)
{
    char *save = dest;

    for (int x = 0; (x < n) && (src[x] != 0); x++){
        *dest = *src;
        src++;
        dest++;
    }
    *dest = '\0';
    return save;
}
