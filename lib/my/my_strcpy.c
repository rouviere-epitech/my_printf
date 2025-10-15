/*
** EPITECH PROJECT, 2025
** my_strncpy.c
** File description:
** task06 of day05
*/

char *my_strcpy(char *dest, char const *src)
{
    char *save = dest;

    while (*src != '\0'){
        *dest = *src;
        src++;
        dest++;
    }
    *dest = '\0';
    return save;
}
