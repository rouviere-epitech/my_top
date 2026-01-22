/*
** EPITECH PROJECT, 2025
** main
** File description:
** just a main to test
*/

#include "my.h"

int boucle_ncurses(all_t *a)
{
    int error = 0;
    double time = 0;

    while (1) {
        erase();
        print_header(a);
        a->dat->ch = getch();
        if (a->dat->ch == 'q' || a->dat->ch == 'Q')
            break;
        time += a->flags->d + 0.1;
        if (time > a->flags->n && a->flags->n != -1)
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
