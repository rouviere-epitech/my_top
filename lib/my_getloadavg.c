/*
** EPITECH PROJECT, 2025
** main
** File description:
** just a main to test
*/

#include "../include/my.h"

int my_getloadavg(double *loadavg, int nelem)
{
    FILE *fd = fopen("/proc/loadavg", "r");
    int read;

    if (!fd)
        return -1;
    if (nelem == 1)
        read = fscanf(fd, "%lf", &loadavg[0]);
    if (nelem == 2)
        read = fscanf(fd, "%lf %lf", &loadavg[0], &loadavg[1]);
    if (nelem == 3)
        read = fscanf(fd, "%lf %lf %lf", &loadavg[0], &loadavg[1], &loadavg[2]);
    fclose(fd);
    if (read != 3)
        return -1;
    return 0;
}
