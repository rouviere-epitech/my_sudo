/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "../../include/my.h"

void my_exec(char *arg0, char *arg1)
{
    char *const file[] = {arg0, arg1, NULL};

    printf("\n");
    execvp(arg0, file);
}
