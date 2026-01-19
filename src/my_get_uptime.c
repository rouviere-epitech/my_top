/*
** EPITECH PROJECT, 2025
** main
** File description:
** just a main to test
*/

#include "../include/my.h"

double my_get_uptime(double uptime)
{
    FILE *fd = fopen("/proc/uptime", "r");
    int read;

    if (!fd)
        return 84;
    read = fscanf(fd, "%lf", &uptime);
    fclose(fd);
    if (read != 1)
        return 84;
    return uptime;
}
