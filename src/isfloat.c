/*
** EPITECH PROJECT, 2025
** my_putstr.c
** File description:
** task02 of Day04
*/

#include "../include/my.h"

int isfloat(char *str)
{
    int check = 0;

    for (int u = 0; str[u] != '\0'; u++) {
        if (check > 1)
            return 84;
        if (str[u] == 46) {
            check++;
            continue;
        }
        if (str[u] < 48 || str[u] > 57) {
            return 84;
        }
    }
    return 0;
}
