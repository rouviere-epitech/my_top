/*
** EPITECH PROJECT, 2025
** main
** File description:
** just a main to test
*/

#include "my.h"

static void print_kib(all_t *a)
{
    printw("KiB Mem :    %.0f total, ", a->dat->mem_info[0]);
    printw("    %.0f free,", a->dat->mem_info[1]);
    printw("    %.0f used,", (a->dat->mem_info[0] -
            a->dat->mem_info[2]));
    printw("    %.0f buff/cache", (a->dat->mem_info[3] + a->dat->mem_info[4]
            + a->dat->mem_info[7]));
    move(4, 0);
    printw("KiB Swap:     %.0f total,", a->dat->mem_info[5]);
    printw("     %.0f free,", a->dat->mem_info[6]);
    printw("       %.0f used.", (a->dat->mem_info[5] -
            a->dat->mem_info[6]));
    printw("    %.0f avail Mem", a->dat->mem_info[2]);
}

static void print_mib(all_t *a)
{
    printw("MiB Mem :    %.1f total, ", a->dat->mem_info[0] / 1024);
    printw("    %.1f free,", a->dat->mem_info[1] / 1024);
    printw("    %.1f used,", (a->dat->mem_info[0] -
            a->dat->mem_info[2]) / 1024);
    printw("    %.1f buff/cache", (a->dat->mem_info[3] + a->dat->mem_info[4]
            + a->dat->mem_info[7]) / 1024);
    move(4, 0);
    printw("MiB Swap:     %.1f total,", a->dat->mem_info[5] / 1024);
    printw("     %.1f free,", a->dat->mem_info[6] / 1024);
    printw("       %.1f used.", (a->dat->mem_info[5] -
            a->dat->mem_info[6]) / 1024);
    printw("    %.1f avail Mem", a->dat->mem_info[2] / 1024);
}

static void print_gib(all_t *a)
{
    printw("GiB Mem :    %.1f total, ", a->dat->mem_info[0] / 1048576);
    printw("    %.1f free,", a->dat->mem_info[1] / 1048576);
    printw("    %.1f used,", (a->dat->mem_info[0] -
            a->dat->mem_info[2]) / 1048576);
    printw("    %.1f buff/cache", (a->dat->mem_info[3] + a->dat->mem_info[4]
            + a->dat->mem_info[7]) / 1048576);
    move(4, 0);
    printw("GiB Swap:     %.1f total,", a->dat->mem_info[5] / 1048576);
    printw("     %.1f free,", a->dat->mem_info[6] / 1048576);
    printw("       %.1f used.", (a->dat->mem_info[5] -
            a->dat->mem_info[6]) / 1048576);
    printw("    %.1f avail Mem", a->dat->mem_info[2] / 1048576);
}

static void print_tib(all_t *a)
{
    printw("TiB Mem :    %.1f total, ", a->dat->mem_info[0] / 1073741824);
    printw("    %.1f free,", a->dat->mem_info[1] / 1073741824);
    printw("    %.1f used,", (a->dat->mem_info[0] -
            a->dat->mem_info[2]) / 1073741824);
    printw("    %.1f buff/cache", (a->dat->mem_info[3] + a->dat->mem_info[4]
            + a->dat->mem_info[7]) / 1073741824);
    move(4, 0);
    printw("TiB Swap:     %.1f total,", a->dat->mem_info[5] / 1073741824);
    printw("     %.1f free,", a->dat->mem_info[6] / 1073741824);
    printw("       %.1f used.", (a->dat->mem_info[5] -
            a->dat->mem_info[6]) / 1073741824);
    printw("    %.1f avail Mem", a->dat->mem_info[2] / 1073741824);
}

static void print_pib(all_t *a)
{
    printw("PiB Mem :    %.1f total, ", a->dat->mem_info[0] / 1073741824
        / 1024);
    printw("    %.1f free,", a->dat->mem_info[1] / 1073741824 / 1024);
    printw("    %.1f used,", (a->dat->mem_info[0] -
            a->dat->mem_info[2]) / 1073741824 / 1024);
    printw("    %.1f buff/cache", (a->dat->mem_info[3] + a->dat->mem_info[4]
            + a->dat->mem_info[7]) / 1073741824 / 1024);
    move(4, 0);
    printw("PiB Swap:     %.1f total,", a->dat->mem_info[5] / 1073741824
        / 1024);
    printw("     %.1f free,", a->dat->mem_info[6] / 1073741824 / 1024);
    printw("       %.1f used.", (a->dat->mem_info[5] -
            a->dat->mem_info[6]) / 1073741824 / 1024);
    printw("    %.1f avail Mem", a->dat->mem_info[2] / 1073741824 / 1024);
}

static void print_eib(all_t *a)
{
    printw("EiB Mem :    %.1f total, ", a->dat->mem_info[0] / 1073741824
        / 1048576);
    printw("    %.1f free,", a->dat->mem_info[1] / 1073741824 / 1048576);
    printw("    %.1f used,", (a->dat->mem_info[0] -
            a->dat->mem_info[2]) / 1073741824 / 1048576);
    printw("    %.1f buff/cache", (a->dat->mem_info[3] + a->dat->mem_info[4]
            + a->dat->mem_info[7]) / 1073741824 / 1048576);
    move(4, 0);
    printw("EiB Swap:     %.1f total,", a->dat->mem_info[5] / 1073741824
        / 1048576);
    printw("     %.1f free,", a->dat->mem_info[6] / 1073741824 / 1048576);
    printw("       %.1f used.", (a->dat->mem_info[5] -
            a->dat->mem_info[6]) / 1073741824 / 1024);
    printw("    %.1f avail Mem", a->dat->mem_info[2] / 1073741824 / 1048576);
}

void print_mem_mode(all_t *a)
{
    switch (a->dat->mode) {
        case 0 :
            print_mib(a);
            break;
        case 1 :
            print_gib(a);
            break;
        case 2 :
            print_tib(a);
            break;
        case 3 :
            print_pib(a);
            break;
        case 4 :
            print_eib(a);
            break;
        case 5 :
            print_kib(a);
            break;
    }
}
