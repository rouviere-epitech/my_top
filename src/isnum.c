/*
** EPITECH PROJECT, 2025
** my_putstr.c
** File description:
** task02 of Day04
*/

#include "../include/my.h"

int isnum(char *str)
{
    if (str[0] == 45 || str[0] == 43)
        str++;
    for (int u = 0; str[u] != '\0'; u++) {
        if (str[u] < 48 || str[u] > 57)
            return 84;
    }
    return 0;
}
