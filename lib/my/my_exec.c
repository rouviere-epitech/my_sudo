/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "my.h"

int my_exec(char **args)
{
    write(1, "\n", 1);
    if (args == NULL || args[0] == NULL)
        return 84;
    if (execvp(args[0], args) == -1) {
        write(2, "my_sudo: %s: command not found\n", 31);
        return 84;
    }
    return 0;
}
