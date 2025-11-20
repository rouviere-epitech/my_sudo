/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "../../include/my.h"

int check_password(const char *password_hash)
{
    char *user_try = NULL;
    char *buffer = NULL;

    printf("[my_sudo] password for root: ");
    buffer = termios_hide_password(buffer);
    if (buffer == NULL)
        return 84;
    buffer[my_strlen(buffer) - 1] = '\0';
    user_try = crypt(buffer, password_hash);
    if (strcmp(user_try, password_hash) == 0)
        return 1;
    return 0;
}
