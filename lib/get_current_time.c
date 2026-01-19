/*
** EPITECH PROJECT, 2025
** main
** File description:
** just a main to test
*/

#include "../include/my.h"

int get_current_time(int *cur_time)
{
    time_t rawtime;
    struct tm *currentTime;

    time(&rawtime);
    currentTime = localtime(&rawtime);
    cur_time[0] = currentTime->tm_hour;
    cur_time[1] = currentTime->tm_min;
    cur_time[2] = currentTime->tm_sec;
    return 0;
}
