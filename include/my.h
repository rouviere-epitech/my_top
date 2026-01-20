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
    #include <math.h>

    #include <ncurses.h>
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

typedef struct all_s {
    int ac;
    char **av;
    flags_t *flags;
    file_t *f;
    int t;
} all_t;

typedef struct validator_func_s {
    char *flags;
    int (*validator_func)(all_t *a);
} validator_func_t;

int my_putchar(char c);
int my_put_nbr(int nb);
int my_putstr(char const *str);
int my_strlen(char const *str);
int error_msg(int argc, char *argv[], struct stat *sb);
int my_str_to_int(char const *str);
char **my_realloc_array(char **tptr, unsigned int size, char *new_string);
char *my_strcpy(char *dest, char const *src);
char *my_strdup(char const *src);
int give_size(char *filepath);
int my_getnbr(char const *str);
int my_strcmp(char const *s1, char const *s2);
int give_size(char *filepath);
char **tokenizer(char *delimit, char *original);
char *my_strncpy(char *dest, char const *src, int i);
char *my_strdup(char const *src);
char *my_strcat(char *dest, char const *src);
int error_handling(all_t *a, int argc, char **argv);
void free_all(all_t *a);

int my_getloadavg(double *loadavg, int nelem);
int get_current_time(int *cur_time);
double my_get_uptime(double uptime);
void print_time(double uptime);
int count_users(void);
int init_ncurses(void);
int my_get_mem_info(double *mem_info);
void print_mem_info(void);
void print_header(double *loadavg, int *cur_time, double uptime, int users);
void get_cpu_info(double *cpu_info);
int isfloat(char *str);
int isnum(char *str);

void parse_file(all_t *a);
#endif /* MY */
