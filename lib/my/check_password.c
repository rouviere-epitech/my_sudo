/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "my.h"
#include <stdio.h>

int check_password(const char *password_hash, const char **env)
{
    char *user_try = NULL;
    char *buffer = NULL;
    char *user_name = get_user(env);

    if (getuid() == 0)
        return 1;
    write(1, "[my_sudo] password for ", 23);
    write(1, getenv("USER"), strlen(getenv("USER")));
    free(user_name);
    write(1, " : ", 3);
    buffer = hide_password(buffer);
    if (buffer == NULL)
        return 84;
    buffer[my_strlen(buffer) - 1] = '\0';
    user_try = crypt(buffer, password_hash);
    if (strcmp(user_try, password_hash) == 0) {
        write(1, "\n", 1);
        return 1;
    }
    return 0;
}
