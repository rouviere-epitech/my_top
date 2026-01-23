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
    int pos = 8;

    if (!fd)
        return 84;
    if (fscanf(fd, "cpu ") < 0)
        return 84;
    for (int i = 0; i != pos; i++) {
        if (fscanf(fd, " %li ", &read_cpu[i]) < 0)
            return 84;
    }
    return fclose(fd);
}

static int free_cpu(long *first_read, long *second_read)
{
    if (first_read)
        free(first_read);
    if (second_read)
        free(second_read);
    return -1;
}

static int get_cpu_wait(long *result)
{
    long *first_read = malloc(sizeof(long) * 9);
    long *second_read = malloc(sizeof(long) * 9);
    int pos = 0;
    long long total = 0;

    if (get_cpu_read(first_read) != 0)
        return free_cpu(first_read, second_read);
    usleep(100000);
    if (get_cpu_read(second_read) != 0)
        return -1;
    while (pos != 8) {
        result[pos] = second_read[pos] - first_read[pos];
        total += result[pos];
        pos += 1;
    }
    free_cpu(first_read, second_read);
    return total;
}

int get_cpu_info(double *cpu_info)
{
    long *result = malloc(sizeof(long) * 9);
    int mapping[] = {0, 2, 1, 3, 4, 5, 6, 7};
    int pos = 0;
    long long total = get_cpu_wait(result);
    int error = 0;

    if (total == -1)
        return 84;
    pos = 0;
    while (pos != 8) {
        cpu_info[pos] = (result[mapping[pos]] * 100) / total;
        pos += 1;
    }
    free(result);
    return error;
}
