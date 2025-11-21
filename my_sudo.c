/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "include/my.h"

int main(int argc, char *argv[], char **env)
{
    int test = 0;

    if (usage(argc, argv) == 1)
        return 0;
    test = user(argc, argv, env);
    if (test == 1)
        return 0;
    if (test == 2)
        return 84;
    if (argc < 2)
        return 84;
    if (argc > 3)
        return 84;
    if (try_password(argv, env) == 0)
        return 0;
    write(1, "Permission denied\n", 19);
    return 84;
}
