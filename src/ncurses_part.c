/*
** EPITECH PROJECT, 2025
** main
** File description:
** just a main to test
*/

#include "my.h"

int boucle_ncurses(all_t *a)
{
    int ch;
    int error = 0;
    double time = 0;

    while (1) {
        erase();
        print_header(a);
        time += a->flags->d + 0.1;
        move(10, 0);
        printw("%lf %lf", time, a->flags->d);
        if (time > a->flags->n && a->flags->n != -1)
            break;
        ch = getch();
        if (ch == 'q' || ch == 'Q')
            break;
        refresh();
    }
    return error;
}

int init_ncurses(all_t *a)
{
    int error = 0;

    initscr();
    timeout(a->flags->d * 1000);
    start_color();
    use_default_colors();
    init_pair(1, COLOR_BLACK, 15);
    error = boucle_ncurses(a);
    endwin();
    return error;
}
