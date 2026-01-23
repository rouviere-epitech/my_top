/*
** EPITECH PROJECT, 2025
** main
** File description:
** just a main to test
*/

#include "my.h"

static int print_cpu_info(all_t *a)
{
    int error = 0;

    error += get_cpu_info(a->dat->cpu_inf);
    error += mvprintw(2, 0, "%%Cpu(s):  ");
    error += printw("%.1fus,  ", a->dat->cpu_inf[0]);
    error += printw("%.1fsy,  ", a->dat->cpu_inf[1]);
    error += printw("%.1fni,  ", a->dat->cpu_inf[2]);
    error += printw("%.1fid,  ", a->dat->cpu_inf[3]);
    error += printw("%.1fwa,  ", a->dat->cpu_inf[4]);
    error += printw("%.1fhi,  ", a->dat->cpu_inf[5]);
    error += printw("%.1fsi,  ", a->dat->cpu_inf[6]);
    error += printw("%.1fst  ", a->dat->cpu_inf[7]);
    return error;
}

static int print_mem_info(all_t *a)
{
    int error = 0;

    if (my_get_mem_info(a->dat->mem_info) == -1)
        return 84;
    if (a->dat->ch == 'E')
        a->dat->mode += 1;
    if (a->dat->mode == 6)
        a->dat->mode = 0;
    error += print_mem_mode(a);
    return error;
}

static int print_white_bar(void)
{
    int max_x = getmaxx(stdscr);
    int error = 0;

    if (max_x <= 0)
        return 84;
    error += mvprintw(5, 0, "\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t");
    error += attron(COLOR_PAIR(1));
    error += mvprintw(6, 0, "    PID USER\tPR  NI\tVIRT\tRES\tSHR ");
    error += printw("S\t%%CPU\t%%MEM\t TIME+\tCOMMAND");
    error += mvchgat(6, 0, max_x, A_NORMAL, 1, NULL);
    error += attroff(COLOR_PAIR(1));
    return error;
}

static int display_first_line(int users, all_t *a)
{
    int error = printw("top - ");

    error += printw("%.2d:%.2d:%.2d", a->dat->cur_time[0],
        a->dat->cur_time[1], a->dat->cur_time[2]);
    error += print_time();
    if (users == 1)
        error += printw(", %d user,", users);
    else
        error += printw(", %d users,", users);
    error += printw(" load average: %.2f, %.2f, %.2f", a->dat->loadavg[0],
        a->dat->loadavg[1], a->dat->loadavg[2]);
    return error;
}

static int print_task(all_t *a)
{
    int error = 0;

    error += get_tasks(a);
    error += mvprintw(1, 0, "Tasks: ");
    error += printw("%llu total, ", a->task->total);
    error += printw("%llu running, ", a->task->running);
    error += printw("%llu sleep, ", a->task->sleeping);
    error += printw("%llu stopped, ", a->task->stoped);
    error += printw("%llu zombie ", a->task->zombie);
    return error;
}

static int print_process(void)
{
    int error = 0;

    for (int i = 7; i != 37; i++) {
        error += mvprintw(i, 0, "   %d\t", 1234);
        error += printw("%s\t", "root");
        error += printw("%s  ", "12");
        error += printw("%s\t", "-8");
        error += printw("%s \t", "7559");
        error += printw("%s  \t", "456");
        error += printw("%s ", "643");
        error += printw("%c \t", 'S');
        error += printw("%.1f  \t", 35.3);
        error += printw(" %.1f  ", 7.2);
        error += printw("%s", "10:22:42");
        error += printw("  %s", "spotify");
    }
    return error;
}

int print_header(all_t *a)
{
    int users = count_users();
    int error = 0;

    if (my_getloadavg(a->dat->loadavg, 3) != 0 || users == -1
        || get_current_time(a->dat->cur_time) != 0)
        return 84;
    error += display_first_line(users, a);
    error += print_task(a);
    error += print_mem_info(a);
    error += print_cpu_info(a);
    error += print_white_bar();
    error += print_process();
    return error;
}
