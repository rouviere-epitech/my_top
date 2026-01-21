/*
** EPITECH PROJECT, 2025
** main
** File description:
** just a main to test
*/

#include "my.h"

void print_cpu_info(all_t *a)
{
    get_cpu_info(a->dat->cpu_inf);
    move(2, 0);
    printw("%%Cpu(s):  ");
    printw("%.1fus,  ", a->dat->cpu_inf[0]);
    printw("%.1fsy,  ", a->dat->cpu_inf[1]);
    printw("%.1fni,  ", a->dat->cpu_inf[2]);
    printw("%.1fid,  ", a->dat->cpu_inf[3]);
    printw("%.1fwa,  ", a->dat->cpu_inf[4]);
    printw("%.1fhi,  ", a->dat->cpu_inf[5]);
    printw("%.1fsi,  ", a->dat->cpu_inf[6]);
    printw("%.1fst  ", a->dat->cpu_inf[7]);
}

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

static void print_mem_mode(all_t *a)
{
    if (a->dat->mode == 0)
        print_mib(a);
    else
        print_kib(a);
}

void print_mem_info(all_t *a)
{
    int test = 0;

    move(3, 0);
    my_get_mem_info(a->dat->mem_info);
    if (a->dat->ch == 'E' && a->dat->mode == 0) {
        a->dat->mode = 1;
        test += 1;
    }
    if (a->dat->ch == 'E' && a->dat->mode == 1 && test != 1)
        a->dat->mode = 0;
    print_mem_mode(a);
}

void print_white_bar(void)
{
    int max_x = getmaxx(stdscr);

    move(5, 0);
    printw("\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t");
    move(6, 0);
    attron(COLOR_PAIR(1));
    printw("    PID USER\tPR  NI\tVIRT\tRES\tSHR ");
    printw("S\t%%CPU\t%%MEM\tTIME+ COMMAND");
    mvchgat(6, 0, max_x, A_NORMAL, 1, NULL);
    attroff(COLOR_PAIR(1));
    move(7, 0);
    printw("\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t");
    move(25, 0);
}

void print_header(all_t *a)
{
    double uptime = 0.0;
    int users = count_users();

    my_getloadavg(a->dat->loadavg, 3);
    printw("top - ");
    get_current_time(a->dat->cur_time);
    printw("%.2d:%.2d:%.2d", a->dat->cur_time[0], a->dat->cur_time[1],
        a->dat->cur_time[2]);
    print_time(uptime);
    if (users == 1)
        printw(", %d user,", users);
    else
        printw(", %d users,", users);
    printw(" load average: %.2f, %.2f, %.2f", a->dat->loadavg[0],
        a->dat->loadavg[1], a->dat->loadavg[2]);
    move(1, 0);
    printw("Tasks: ");
    print_cpu_info(a);
    print_mem_info(a);
    print_white_bar();
}
