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
    double time = a->flags->d;

    while (1) {
        error += erase();
        if (error != 0)
            break;
        error += print_header(a);
        a->dat->ch = getch();
        if (a->dat->ch == 'q' || a->dat->ch == 'Q')
            break;
        time += a->flags->d;
        if (time >= a->flags->n * a->flags->d && a->flags->n != -1)
            break;
        error += refresh();
    }
    return error;
}

int init_ncurses(all_t *a)
{
    int error = 0;
    WINDOW *w = initscr();

    if (!w)
        return 84;
    timeout(a->flags->d * 1000);
    if (start_color() != 0 || use_default_colors() != 0
        || init_pair(1, COLOR_BLACK, 15)) {
        error += endwin();
        return error;
    }
    error += boucle_ncurses(a);
    error += endwin();
    return error;
}
