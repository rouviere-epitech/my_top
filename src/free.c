/*
** EPITECH PROJECT, 2025
** info_file
** File description:
** info_file
*/

#include "my.h"

static void free_pwd(all_t *a)
{
    free(a->f->pwd->buff);
    free(a->f->pwd);
}

static void free_grp(all_t *a)
{
    free(a->f->grp->buff);
    free(a->f->grp);
}

static void free_task(all_t *a)
{
    free(a->task);
}

static void free_files(all_t *a)
{
    free(a->f);
}

static void free_flags(all_t *a)
{
    free(a->flags);
}

void free_all(all_t *a)
{
    free_flags(a);
    free_grp(a);
    free_pwd(a);
    free_files(a);
    free_task(a);
}
