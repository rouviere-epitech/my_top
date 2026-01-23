/*
** EPITECH PROJECT, 2025
** main
** File description:
** just a main to test
*/

#include "my.h"

static int display_time(int day, int hour, int minute, int error)
{
    if (day >= 1) {
        if (day == 1)
            error += printw("1 day, ");
        else
            error += printw("%d days, ", day);
    }
    if (hour > 0)
        error += printw("%d:%02d", hour, minute);
    else
        error += printw("%d min", minute);
    return error;
}

int print_time(void)
{
    int day = 0;
    int hour = 0;
    int minute = 0;
    double uptime = my_get_uptime();
    int error = 0;

    if (uptime == 84)
        return 84;
    day = uptime / 86400;
    hour = ((int)uptime % 86400) / 3600;
    minute = ((int)uptime % 3600) / 60;
    error += printw(" up ");
    return display_time(day, hour, minute, error);
}
