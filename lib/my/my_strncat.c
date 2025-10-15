/*
** EPITECH PROJECT, 2025
** my_strncpy.c
** File description:
** task06 of day05
*/
char *my_strncat(char *dest, char const *src, int nb)
{
    char *save = dest;

    while (*dest != '\0'){
        dest++;
    }
    while (*src != '\0' && nb > 0){
        *dest = *src;
        src++;
        dest++;
        nb--;
    }
    *dest = '\0';
    return save;
}
