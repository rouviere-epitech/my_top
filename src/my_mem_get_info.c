/*
** EPITECH PROJECT, 2025
** main
** File description:
** just a main to test
*/

#include "my.h"

int my_get_mem_info(double *mem_info)
{
    FILE *fd = fopen("/proc/meminfo", "r");
    int search[8] = {0, 1, 2, 3, 4, 14, 15, 25};
    int pos = 0;
    int indice = 0;
    char buffer[256];

    if (!fd)
        return -1;
    while (fgets(buffer, 256, fd) != NULL) {
        if (indice >= 8)
            break;
        if (pos == search[indice]) {
            sscanf(buffer, "%*s %lf", &mem_info[indice]);
            indice += 1;
        }
        pos += 1;
    }
    fclose(fd);
    return 0;
}
