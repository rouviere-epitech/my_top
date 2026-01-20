/*
** EPITECH PROJECT, 2025
** main
** File description:
** just a main to test
*/

#include "my.h"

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
    start_color();
    use_default_colors();
    init_pair(1, COLOR_BLACK, 15);
    error = boucle_ncurses(loadavg, cur_time, uptime);
    endwin();
    free(loadavg);
    free(cur_time);
    return error;
}
