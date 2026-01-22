/*
** EPITECH PROJECT, 2025
** main
** File description:
** just a main to test
*/

#include "my.h"

int count_users(void)
{
    struct dirent *dp;
    DIR *fd = opendir("/run/user");
    int count = 0;

    if (fd == NULL)
        return -1;
    dp = readdir(fd);
    while (dp != NULL) {
        if (!strcmp(dp->d_name, ".") || !strcmp(dp->d_name, "..")) {
            dp = readdir(fd);
            continue;
        }
        count++;
        dp = readdir(fd);
    }
    closedir(fd);
    return count;
}
