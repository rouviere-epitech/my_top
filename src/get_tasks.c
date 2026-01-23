/*
** EPITECH PROJECT, 2025
** info_file
** File description:
** info_file
*/

#include "my.h"

void check_char(all_t *a, char *buff)
{
    char *state_line = buff;
    char *state_char = NULL;
    char c;

    state_char = strchr(state_line, '\t');
    if (state_char != NULL) {
        state_char++;
        c = *state_char;
        if (c == 'S' || c == 'I')
            a->task->sleeping++;
        if (c == 'R')
            a->task->running++;
        if (c == 'T')
            a->task->stoped++;
        if (c == 'Z')
            a->task->zombie++;
    }
    a->task->total++;
}

int status(all_t *a, char *dir)
{
    char buff[256];
    char path[512];
    FILE *fd;

    snprintf(path, sizeof(path), "/proc/%s/status", dir);
    fd = fopen(path, "r");
    if (fd == NULL)
        return 84;
    for (int y = 0; y < 3; y++) {
        if (fgets(buff, sizeof(buff), fd) == NULL) {
            fclose(fd);
            return 84;
        }
        if (y == 1 && strncmp(buff, "Umask:", 6) != 0)
            break;
    }
    check_char(a, buff);
    fclose(fd);
    return 0;
}

void init_task(all_t *a)
{
    a->task->stoped = 0;
    a->task->zombie = 0;
    a->task->running = 0;
    a->task->sleeping = 0;
    a->task->total = 0;
}

int get_tasks(all_t *a)
{
    DIR *directory;
    struct dirent *entry;

    init_task(a);
    directory = opendir("/proc");
    if (directory == NULL) {
        printf("Marche pas\n");
        return 84;
    }
    entry = readdir(directory);
    while ((entry) != NULL) {
        if (isnum(entry->d_name) == 0) {
            status(a, entry->d_name);
        }
        entry = readdir(directory);
    }
    if (closedir(directory) == -1) {
        return 84;
    }
    return 0;
}
