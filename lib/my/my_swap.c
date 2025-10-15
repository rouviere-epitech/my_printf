/*
** EPITECH PROJECT, 2025
** my_swap.c
** File description:
** Task01 of day04
*/
void my_swap(int *a, int *b)
{
    int x = *a;

    *a = *b;
    *b = x;
}
