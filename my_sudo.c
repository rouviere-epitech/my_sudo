/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "include/my.h"

int main(int argc, char *argv[], const char **env)
{
    if (argc <= 1) {
        write(1, "usage: ./my_sudo -h\n", 20);
        write(1, "usage: ./my_sudo [-ug] [command [args ...]]\n", 44);
        return 84;
    }
    if (usage(argc, argv) == 1)
        return 0;
    if (user(argv, env) == 1)
        return 0;
    if (try_password(argc, argv, env) == 0)
        return 0;
    return 84;
}
