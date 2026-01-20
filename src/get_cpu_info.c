/*
** EPITECH PROJECT, 2025
** main
** File description:
** just a main to test
*/

#include "my.h"

static int get_cpu_read(long *read_cpu)
{
    FILE *fd = fopen("/proc/stat", "r");
    int read;
    int pos = 8;

    if (!fd)
        return 84;
    read = fscanf(fd, "cpu ");
    for (int i = 0; i != pos; i++) {
        fscanf(fd, " %li ", &read_cpu[i]);
    }
    fclose(fd);
    if (read != 1)
        return 84;
    return 0;
}

static void free_cpu_info(long *first_read, long *second_read, long *result)
{
    free(first_read);
    free(second_read);
    free(result);
}

static void get_cpu_wait(long *first_read, long *second_read)
{
    get_cpu_read(first_read);
    usleep(100000);
    get_cpu_read(second_read);
}

void get_cpu_info(double *cpu_info)
{
    long *first_read = malloc(sizeof(long) * 9);
    long *second_read = malloc(sizeof(long) * 9);
    long *result = malloc(sizeof(long) * 9);
    int mapping[] = {0, 2, 1, 3, 4, 5, 6, 7};
    int pos = 0;
    long long total = 0;

    get_cpu_wait(first_read, second_read);
    while (pos != 8) {
        result[pos] = second_read[pos] - first_read[pos];
        total += result[pos];
        pos += 1;
    }
    pos = 0;
    while (pos != 8) {
        cpu_info[pos] = (result[mapping[pos]] * 100) / total;
        pos += 1;
    }
    free_cpu_info(first_read, second_read, result);
}
