/*
** EPITECH PROJECT, 2025
** info_file
** File description:
** info_file
*/

#include "../include/my.h"


int check_u_flags(all_t *a)
{
    hello;
    char *buff = malloc(10000);
    buff = fopen("/etc/passwd", "r");
    if (a->flags->u == NULL)
        return 84;
    printf("%s\n", a->flags->u);
    printf("buff = %s\n", buff);
    return 0;
}

int check_d_flags(all_t *a)
{
    if (a->flags->temp_d == NULL)
        return 84;
    a->flags->d = atof(a->flags->temp_d);
    a->flags->check_d = atof(a->flags->temp_d);
    printf("%f\n", a->flags->d);
    return 0;
}

int check_n_flags(all_t *a)
{
    if (a->flags->temp_n == NULL)
        return 84;
    a->flags->n = atoll(a->flags->temp_n);
    printf("%d\n", a->flags->n);
    return 0;
}

static const validator_func_t validators[] = {
    {"-U", check_u_flags},
    {"-d", check_d_flags},
    {"-n", check_n_flags},
    {NULL, NULL}
};

int error_handling(all_t *a, int argc, char **argv)
{
    char **fields[] = {&a->flags->u, &a->flags->temp_d, &a->flags->temp_n};
    int test = 0;

    a->ac = argc;
    a->av = argv;
    a->flags->d = -1.0;
    a->flags->n = -1;
    printf("a = %d\n", a->flags->d);
    if (a->ac > 7 || a->ac % 2 == 0) {
        return 84;
    }
    for (int pos = 1; pos < a->ac; pos += 2) {
        for (int pos_struc = 0; validators[pos_struc].flags != NULL; pos_struc++) {
            if (strcmp(a->av[pos], validators[pos_struc].flags) == 0) {
                *fields[pos_struc] = a->av[pos + 1];
                validators[pos_struc].validator_func(a);
                test++;
            }
        }
    }
    if (test != ((a->ac - 1) / 2)){
        return 84;
    }
    if (a->flags->check_d < 0.0) {
        return 84;
    }
    if (a->flags->d == -1.0) {
        a->flags->d = 3.0;
    }
    printf("d = %f\n", a->flags->d);
    return 0;
}
