/*
** EPITECH PROJECT, 2025
** main
** File description:
** just a main to test
*/

#include "my.h"

void print_cpu_info(void)
{
    double *cpu_info = malloc(sizeof(double) * 8);

    get_cpu_info(cpu_info);
    move(2, 0);
    printw("%%Cpu(s):  ");
    printw("%.1fus,  ", cpu_info[0]);
    printw("%.1fsy,  ", cpu_info[1]);
    printw("%.1fni,  ", cpu_info[2]);
    printw("%.1fid,  ", cpu_info[3]);
    printw("%.1fwa,  ", cpu_info[4]);
    printw("%.1fhi,  ", cpu_info[5]);
    printw("%.1fsi,  ", cpu_info[6]);
    printw("%.1fst  ", cpu_info[7]);
    free(cpu_info);
}

void print_mem_info(void)
{
    double *mem_info = malloc(sizeof(double) * 8);

    move(3, 0);
    my_get_mem_info(mem_info);
    printw("MiB Mem :    %.1f total, ", mem_info[0] / 1024);
    printw("    %.1f free,", mem_info[1] / 1024);
    printw("    %.1f used,", (mem_info[0] - mem_info[2]) / 1024);
    printw("    %.1f buff/cache", (mem_info[3] + mem_info[4]
            + mem_info[7]) / 1024);
    move(4, 0);
    printw("MiB Swap:     %.1f total,", mem_info[5] / 1024);
    printw("     %.1f free,", mem_info[6] / 1024);
    printw("       %.1f used.", (mem_info[5] - mem_info[6]) / 1024);
    printw("    %.1f avail Mem", mem_info[2] / 1024);
    free(mem_info);
}

void print_white_bar(void)
{
    int max_x = getmaxx(stdscr);

    move(6, 0);
    attron(COLOR_PAIR(1));
    clrtoeol();
    printw("    PID USER\tPR  NI\tVIRT\tRES\tSHR ");
    printw("S\t%%CPU\t%%MEM\tTIME+ COMMAND");
    mvchgat(6, 0, max_x, A_NORMAL, 1, NULL);
    attroff(COLOR_PAIR(1));
    move(7, 0);
}

void print_header(double *loadavg, int *cur_time, double uptime, int users)
{
    printw("top - ");
    get_current_time(cur_time);
    printw("%.2d:%.2d:%.2d", cur_time[0], cur_time[1], cur_time[2]);
    print_time(uptime);
    if (users == 1)
        printw(", %d user,", users);
    else
        printw(", %d users,", users);
    printw(" load average: %.2f %.2f %.2f", loadavg[0], loadavg[1], loadavg[2]);
    move(1, 0);
    printw("Tasks: ");
    print_cpu_info();
    print_mem_info();
    print_white_bar();
}
