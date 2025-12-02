/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "my.h"

int my_exec(char *arg0, char *arg1)
{
    char *const file[] = {arg0, arg1, NULL};

    if (write(1, "\n", 1) != -1) {
        if (execvp(arg0, file) != -1)
            return 0;
    }
    return 84;
}
