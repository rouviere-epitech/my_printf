/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
int my_strlen(char const *str)
{
    int size = 0;

    for (int x = 0; str[x] != '\0'; x++){
        size++;
    }
    return (size);
}
