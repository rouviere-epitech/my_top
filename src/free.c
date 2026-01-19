/*
** EPITECH PROJECT, 2025
** info_file
** File description:
** info_file
*/

#include "../include/my.h"

static int free_flags(all_t *a)
{
    free(a->flags);
}

void free_all(all_t *a)
{
    free_flags(a);
}