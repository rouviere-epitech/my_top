/*
** EPITECH PROJECT, 2025
** main
** File description:
** just a main to test
*/

#include "my.h"

static int print_kib(all_t *a)
{
    int error = 0;

    error += mvprintw(3, 0, "KiB Mem :    %.0f total, ", a->dat->mem_info[0]);
    error += printw("    %.0f free,", a->dat->mem_info[1]);
    error += printw("    %.0f used,", (a->dat->mem_info[0] -
            a->dat->mem_info[2]));
    error += printw("    %.0f buff/cache", (a->dat->mem_info[3]
            + a->dat->mem_info[4] + a->dat->mem_info[7]));
    error += mvprintw(4, 0, "KiB Swap:     %.0f total,", a->dat->mem_info[5]);
    error += printw("     %.0f free,", a->dat->mem_info[6]);
    error += printw("       %.0f used.", (a->dat->mem_info[5] -
            a->dat->mem_info[6]));
    error += printw("    %.0f avail Mem", a->dat->mem_info[2]);
    return error;
}

static int print_mib(all_t *a)
{
    int error = 0;

    error += mvprintw(3, 0, "MiB Mem :    %.1f total, ", a->dat->mem_info[0]
        / 1024);
    error += printw("    %.1f free,", a->dat->mem_info[1] / 1024);
    error += printw("    %.1f used,", (a->dat->mem_info[0] -
            a->dat->mem_info[2]) / 1024);
    error += printw("    %.1f buff/cache", (a->dat->mem_info[3]
            + a->dat->mem_info[4] + a->dat->mem_info[7]) / 1024);
    error += mvprintw(4, 0, "MiB Swap:     %.1f total,",
        a->dat->mem_info[5] / 1024);
    error += printw("     %.1f free,", a->dat->mem_info[6] / 1024);
    error += printw("       %.1f used.", (a->dat->mem_info[5] -
            a->dat->mem_info[6]) / 1024);
    error += printw("    %.1f avail Mem", a->dat->mem_info[2] / 1024);
    return error;
}

static int print_gib(all_t *a)
{
    int error = 0;

    error += mvprintw(3, 0, "GiB Mem :    %.1f total, ", a->dat->mem_info[0]
        / 1048576);
    error += printw("    %.1f free,", a->dat->mem_info[1] / 1048576);
    error += printw("    %.1f used,", (a->dat->mem_info[0] -
            a->dat->mem_info[2]) / 1048576);
    error += printw("    %.1f buff/cache", (a->dat->mem_info[3] +
            a->dat->mem_info[4] + a->dat->mem_info[7]) / 1048576);
    error += mvprintw(4, 0, "GiB Swap:     %.1f total,", a->dat->mem_info[5]
        / 1048576);
    error += printw("     %.1f free,", a->dat->mem_info[6] / 1048576);
    error += printw("       %.1f used.", (a->dat->mem_info[5] -
            a->dat->mem_info[6]) / 1048576);
    error += printw("    %.1f avail Mem", a->dat->mem_info[2] / 1048576);
    return error;
}

static int print_tib(all_t *a)
{
    int error = 0;

    error += mvprintw(3, 0, "TiB Mem :    %.1f total, ", a->dat->mem_info[0]
        / 1073741824);
    error += printw("    %.1f free,", a->dat->mem_info[1] / 1073741824);
    error += printw("    %.1f used,", (a->dat->mem_info[0] -
            a->dat->mem_info[2]) / 1073741824);
    error += printw("    %.1f buff/cache", (a->dat->mem_info[3] +
            a->dat->mem_info[4] + a->dat->mem_info[7]) / 1073741824);
    error += mvprintw(4, 0, "TiB Swap:     %.1f total,", a->dat->mem_info[5]
        / 1073741824);
    error += printw("     %.1f free,", a->dat->mem_info[6] / 1073741824);
    error += printw("       %.1f used.", (a->dat->mem_info[5] -
            a->dat->mem_info[6]) / 1073741824);
    error += printw("    %.1f avail Mem", a->dat->mem_info[2] / 1073741824);
    return error;
}

static int print_pib(all_t *a)
{
    int error = 0;

    error += mvprintw(3, 0, "PiB Mem :    %.1f total, ", a->dat->mem_info[0]
        / 1073741824 / 1024);
    error += printw("    %.1f free,", a->dat->mem_info[1] / 1073741824 / 1024);
    error += printw("    %.1f used,", (a->dat->mem_info[0] -
            a->dat->mem_info[2]) / 1073741824 / 1024);
    error += printw("    %.1f buff/cache", (a->dat->mem_info[3] +
            a->dat->mem_info[4] + a->dat->mem_info[7]) / 1073741824 / 1024);
    error += mvprintw(4, 0, "PiB Swap:     %.1f total,", a->dat->mem_info[5]
        / 1073741824 / 1024);
    error += printw("     %.1f free,", a->dat->mem_info[6] / 1073741824
        / 1024);
    error += printw("       %.1f used.", (a->dat->mem_info[5] -
            a->dat->mem_info[6]) / 1073741824 / 1024);
    error += printw("    %.1f avail Mem", a->dat->mem_info[2] / 1073741824
        / 1024);
    return error;
}

static int print_eib(all_t *a)
{
    int error = 0;

    error += mvprintw(3, 0, "EiB Mem :    %.1f total, ", a->dat->mem_info[0]
        / 1073741824 / 1048576);
    error += printw("    %.1f free,", a->dat->mem_info[1] / 1073741824
        / 1048576);
    error += printw("    %.1f used,", (a->dat->mem_info[0] -
            a->dat->mem_info[2]) / 1073741824 / 1048576);
    error += printw("    %.1f buff/cache", (a->dat->mem_info[3] +
            a->dat->mem_info[4] + a->dat->mem_info[7]) / 1073741824 / 1048576);
    error += mvprintw(4, 0, "EiB Swap:     %.1f total,", a->dat->mem_info[5]
        / 1073741824 / 1048576);
    error += printw("     %.1f free,", a->dat->mem_info[6] / 1073741824
        / 1048576);
    error += printw("       %.1f used.", (a->dat->mem_info[5] -
            a->dat->mem_info[6]) / 1073741824 / 1024);
    error += printw("    %.1f avail Mem", a->dat->mem_info[2] / 1073741824
        / 1048576);
    return error;
}

int print_mem_mode(all_t *a)
{
    switch (a->dat->mode) {
        case 0 :
            return print_mib(a);
        case 1 :
            return print_gib(a);
        case 2 :
            return print_tib(a);
        case 3 :
            return print_pib(a);
        case 4 :
            return print_eib(a);
        case 5 :
            return print_kib(a);
    }
    return 0;
}
