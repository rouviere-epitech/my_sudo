/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "../../include/my.h"

int usage(int argc, char *argv[])
{
    if (argc != 2)
        return 0;
    if (strcmp(argv[1], "-h") == 0) {
        printf("usage: ./my_sudo -h\n");
        printf("usage: ./my_sudo [-ug] [command [args ...]]\n");
        return 1;
    }
    return 0;
}
