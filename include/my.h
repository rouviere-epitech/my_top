/*
** EPITECH PROJECT, 2025
** my_power_it.c
** File description:
** task06 of day05
*/

#ifndef MYL
    #define MYL

    #include <SFML/Audio.h>
    #include <SFML/Graphics.h>
    #include <sys/stat.h>
    #include <stdint.h>
    #include <string.h>
    #include <stdio.h>
    #include <stdlib.h>
    #include <sys/types.h>
    #include <sys/sysmacros.h>
    #include <time.h>
    #include <unistd.h>
    #include <fcntl.h>
    #include <crypt.h>
    #include <ctype.h>
    #include <dirent.h>
    #include <math.h>

    #include <ncurses.h>
    #include <dirent.h>
    #include <utmp.h>
    #define MAX_USERS 64

typedef struct error_handling_s {
    int pos;
    int test;
    char *buff;
} error_handling_t;

typedef struct group_s {
    int fd;
    int size;
    char *buff;
} group_t;

typedef struct tasks_s {
    unsigned long long int total;
    unsigned long long int running;
    unsigned long long int sleeping;
    unsigned long long int stoped;
    unsigned long long int zombie;
} tasks_t;

typedef struct passwd_s {
    int fd;
    int size;
    char *buff;
} passwd_t;

typedef struct file_s {
    passwd_t *pwd;
    group_t *grp;
} file_t;

typedef struct flags_s {
    char *u;
    char *temp_d;
    double d;
    double check_d;
    double check_n;
    char *temp_n;
    long long n;
} flags_t;

typedef struct data_s {
    double *loadavg;
    int *cur_time;
    double *cpu_inf;
    double *mem_info;
    int ch;
    int mode;
} data_t;

typedef struct all_s {
    int ac;
    char **av;
    flags_t *flags;
    file_t *f;
    data_t *dat;
    tasks_t *task;
    int t;
} all_t;

typedef struct validator_func_s {
    char *flags;
    int (*validator_func)(all_t *a);
} validator_func_t;

int give_size(char *filepath);
int error_handling(all_t *a, int argc, char **argv);
void free_all(all_t *a);

int my_getloadavg(double *loadavg, int nelem);
int get_current_time(int *cur_time);
double my_get_uptime(void);
int print_time(void);
int count_users(void);
int init_ncurses(all_t *a);
int my_get_mem_info(double *mem_info);
int print_header(all_t *a);
int get_cpu_info(double *cpu_info);
int isfloat(char *str);
int isnum(char *str);
int print_mem_mode(all_t *a);

int get_tasks(all_t *a);
void parse_file(all_t *a);
#endif /* MY */
