/*
** EPITECH PROJECT, 2025
** main
** File description:
** just a main to test
*/

#include "../include/my.h"

int is_user_already_seen(const char users[][UT_NAMESIZE], int user_count,
    const char *username)
{
    for (int i = 0; i < user_count; i++) {
        if (strncmp(users[i], username, UT_NAMESIZE) == 0)
            return 1;
    }
    return 0;
}

int count_users(void)
{
    int fd = open("/run/utmp", O_RDONLY);
    struct utmp entry;
    char users[MAX_USERS][UT_NAMESIZE];
    int user_count = 0;

    if (fd == -1)
        return -1;
    while (read(fd, &entry, sizeof(struct utmp)) == sizeof(struct utmp)) {
        if (entry.ut_type != USER_PROCESS)
            continue;
        if (!is_user_already_seen(users, user_count, entry.ut_user)
            && user_count < MAX_USERS) {
            strncpy(users[user_count], entry.ut_user, UT_NAMESIZE);
            user_count++;
        }
    }
    close(fd);
    return user_count;
}
