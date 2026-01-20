/*
** EPITECH PROJECT, 2025
** info_file
** File description:
** info_file
*/

#include "../../include/my.h"

int give_size(char *filepath)
{
    struct stat sb = {};

    if (stat(filepath, &sb) == -1) {
        printf("File not found\n");
        return 84;
    }
    return sb.st_size;
}
