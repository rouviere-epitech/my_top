/*
** EPITECH PROJECT, 2025
** main
** File description:
** just a main to test
*/

#include "../include/my.h"

void print_time(double uptime)
{
    int day = 0;
    int hour = 0;
    int minute = 0;

    uptime = my_get_uptime(uptime);
    day = uptime / 86400;
    hour = ((int)uptime % 86400) / 3600;
    minute = ((int)uptime % 3600) / 60;
    printw(" up ");
    if (day >= 1) {
        if (day == 1)
            printw("1 day, ");
        else
            printw("%d days, ", day);
    }
    if (hour > 0)
        printw("%d:%02d", hour, minute);
    else
        printw("%d min", minute);
}
