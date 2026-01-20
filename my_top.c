/*
** EPITECH PROJECT, 2025
** info_file
** File description:
** info_file
*/

#include "include/my.h"

int main(int argc, char **argv)
{
    all_t a = {0};

    a.flags = malloc(sizeof(flags_t));
    a.f = malloc(sizeof(file_t));
    a.f->pwd = malloc(sizeof(file_t));
    a.f->grp = malloc(sizeof(group_t));
    parse_file(&a);
    if (error_handling(&a, argc, argv) == 84) {
        return 84;
    }
    free_all(&a);
    if (init_ncurses() != 0)
        return 84;
    return 0;
}
