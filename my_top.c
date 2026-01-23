/*
** EPITECH PROJECT, 2025
** info_file
** File description:
** info_file
*/

#include "include/my.h"

void free_data(all_t *a)
{
    free(a->dat->cpu_inf);
    free(a->dat->cur_time);
    free(a->dat->loadavg);
    free(a->dat->mem_info);
    free(a->dat);
}

int main(int argc, char **argv)
{
    all_t a = {0};

    a.flags = malloc(sizeof(flags_t));
    a.f = malloc(sizeof(file_t));
    a.f->pwd = malloc(sizeof(file_t));
    a.f->grp = malloc(sizeof(group_t));
    a.task = malloc(sizeof(tasks_t));
    parse_file(&a);
    get_tasks(&a);
    if (error_handling(&a, argc, argv) == 84) {
        return 84;
    }
    if (init_ncurses(&a) != 0) {
        free_all(&a);
        free_data(&a);
        return 84;
    }
    free_all(&a);
    free_data(&a);
    return 0;
}
