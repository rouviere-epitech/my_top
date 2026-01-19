/*
** EPITECH PROJECT, 2025
** main
** File description:
** just a main to test
*/

#include "../include/my.h"

void print_header(double *loadavg, int *cur_time, double uptime, int users)
{
    printw("top - ");
    get_current_time(cur_time);
    printw("%d:%d:%d", cur_time[0], cur_time[1], cur_time[2]);
    print_time(uptime);
    if (users == 1)
        printw(", %d user,", users);
    else
        printw(", %d users,", users);
    printw(" load average: %.2f %.2f %.2f", loadavg[0], loadavg[1], loadavg[2]);
    move(1, 0);
    printw("Tasks: ");
}

int boucle_ncurses(double *loadavg, int *cur_time, double uptime)
{
    int ch;
    int error = 0;
    int users = count_users();

    if (users == -1 || !cur_time)
        return error;
    while (1) {
        clear();
        uptime = my_get_uptime(uptime);
        if (my_getloadavg(loadavg, 3) != 0 || uptime == 84) {
            error = 84;
            break;
        }
        print_header(loadavg, cur_time, uptime, users);
        refresh();
        ch = getch();
        if (ch == 'q' || ch == 'Q')
            break;
    }
    return error;
}

int init_ncurses(void)
{
    int error = 0;
    double *loadavg = malloc(sizeof(double) * 3);
    int *cur_time = malloc(sizeof(double) * 3);
    double uptime = 0.0;

    if (!loadavg)
        return 84;
    initscr();
    timeout(1000);
    error = boucle_ncurses(loadavg, cur_time, uptime);
    endwin();
    free(loadavg);
    return error;
}
