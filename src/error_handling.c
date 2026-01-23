/*
** EPITECH PROJECT, 2025
** info_file
** File description:
** info_file
*/

#include "my.h"

int check_u_flags(all_t *a)
{
    int temp = 0;
    char *token = NULL;

    if (a->flags->u == NULL)
        return 84;
    if (isnum(a->flags->u) == 0)
        return 0;
    token = strtok(a->f->pwd->buff, ":");
    if (strcmp(token, a->flags->u) == 0)
        temp = 1;
    while (token != NULL) {
        if (strcmp(token, a->flags->u) == 0)
            temp = 1;
        token = strtok(NULL, "\n");
        token = strtok(NULL, ":");
    }
    if (temp == 0)
        return 84;
    return 0;
}

int check_d_flags(all_t *a)
{
    if (a->flags->temp_d == NULL)
        return 84;
    if (isfloat(a->flags->temp_d) == 84)
        return 84;
    a->flags->d = atof(a->flags->temp_d);
    a->flags->check_d = atof(a->flags->temp_d);
    return 0;
}

int check_n_flags(all_t *a)
{
    if (a->flags->temp_n == NULL)
        return 84;
    if (isnum(a->flags->temp_n) == 84)
        return 84;
    a->flags->check_n = 1;
    a->flags->n = atoll(a->flags->temp_n);
    return 0;
}

static const validator_func_t validators[] = {
    {"-U", check_u_flags},
    {"-d", check_d_flags},
    {"-n", check_n_flags},
    {NULL, NULL}
};
static int sec_for_if(int pos, int pos_stc, all_t *a)
{
    char **fields[] = {&a->flags->u, &a->flags->temp_d, &a->flags->temp_n};

    if (strcmp(a->av[pos], validators[pos_stc].flags) == 0) {
        *fields[pos_stc] = a->av[pos + 1];
        if (validators[pos_stc].validator_func(a) == 84)
            return 84;
        a->t++;
    }
    return 0;
}

static int sec_for(int pos, all_t *a)
{
    for (int pos_stc = 0; validators[pos_stc].flags != NULL; pos_stc++) {
        if (sec_for_if(pos, pos_stc, a) == 84)
            return 84;
    }
    return 0;
}

static void init_param(all_t *a, int argc, char **argv)
{
    a->t = 0;
    a->ac = argc;
    a->av = argv;
    a->flags->d = -1.0;
    a->flags->check_d = 0.0;
    a->flags->check_n = 0.0;
    a->flags->n = 0;
}

static int check_data(all_t *a)
{
    if (!a->dat->cpu_inf)
        return 84;
    if (!a->dat->cur_time) {
        free(a->dat->cpu_inf);
        return 84;
    }
    if (!a->dat->loadavg) {
        free(a->dat->cpu_inf);
        free(a->dat->cur_time);
        return 84;
    }
    if (!a->dat->mem_info) {
        free(a->dat->cpu_inf);
        free(a->dat->cur_time);
        free(a->dat->loadavg);
        return 84;
    }
    return 0;
}

static int init_data(all_t *a)
{
    a->dat = malloc(sizeof(data_t));
    a->dat->loadavg = malloc(sizeof(double) * 3);
    a->dat->cur_time = malloc(sizeof(double) * 3);
    a->dat->cpu_inf = malloc(sizeof(double) * 8);
    a->dat->mem_info = malloc(sizeof(double) * 8);
    a->dat->ch = 0;
    a->dat->mode = 0;
    return check_data(a);
}

int error_handling(all_t *a, int argc, char **argv)
{
    init_param(a, argc, argv);
    if (a->ac > 7 || a->ac % 2 == 0) {
        return 84;
    }
    for (int pos = 1; pos < a->ac; pos += 2)
        if (sec_for(pos, a) == 84)
            return 84;
    if (a->t != ((a->ac - 1) / 2) || a->flags->check_d < 0.0)
        return 84;
    if (a->flags->d == -1.0)
        a->flags->d = 3.0;
    if (a->flags->check_n == 0)
        a->flags->n = -1;
    if (init_data(a) != 0) {
        return 84;
    }
    return 0;
}
