/*
** EPITECH PROJECT, 2025
** main
** File description:
** just a main to test
*/

#include "../include/my.h"

void parse_passwd(all_t *a)
{
    a->f->pwd->size = give_size("/etc/passwd");
    a->f->pwd->buff = malloc(a->f->pwd->size + 1);
    a->f->pwd->fd = open("/etc/passwd", O_RDONLY);
    read(a->f->pwd->fd, a->f->pwd->buff, a->f->pwd->size);
    a->f->pwd->buff[a->f->pwd->size] = '\0';
    close(a->f->pwd->fd);
}

void parse_group(all_t *a)
{
    a->f->grp->size = give_size("/etc/group");
    a->f->grp->buff = malloc(a->f->grp->size + 1);
    a->f->grp->fd = open("/etc/group", O_RDONLY);
    read(a->f->grp->fd, a->f->grp->buff, a->f->grp->size);
    a->f->grp->buff[a->f->grp->size] = '\0';
    close(a->f->grp->fd);
}

void parse_file(all_t *a)
{
    parse_passwd(a);
    parse_group(a);
}
