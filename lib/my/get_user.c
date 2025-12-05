/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "my.h"

char *get_user(const char **env)
{
    for (int i = 0; env[i] != NULL; i++) {
        if (strncmp(env[i], "SUDO_USER=", 10) == 0)
            return strdup(env[i] + 10);
        if (strncmp(env[i], "USER=", 5) == 0)
            return strdup(env[i] + 5);
        if (strncmp(env[i], "LOGNAME=", 8) == 0)
            return strdup(env[i] + 8);
    }
    return NULL;
}
