/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "my.h"

int usage(int argc, char *argv[])
{
    if (argc != 2)
        return 0;
    if (strcmp(argv[1], "-h") == 0) {
        write(1, "usage: ./my_sudo -h\n", 20);
        write(1, "usage: ./my_sudo [-ug] [command [args ...]]\n", 44);
        return 1;
    }
    return 0;
}
