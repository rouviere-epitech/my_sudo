/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "../../include/my.h"

int check_password(const char *password_hash)
{
    char *input = NULL;
    char *user_try = NULL;

    input = getpass("Enter your password: ");
    user_try = crypt(input, password_hash);
    if (strcmp(user_try, password_hash) == 0) {
        return 1;
    }
    return 0;
}
