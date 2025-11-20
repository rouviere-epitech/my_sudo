/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "../../include/my.h"

int try_password(char *hash, char *argv[])
{
    if (check_password(hash) == 1) {
        my_exec(argv[1], argv[2]);
        return 0;
    }
    printf("Sorry, try again.\n");
    if (check_password(hash) == 1) {
        my_exec(argv[1], argv[2]);
        return 0;
    }
    printf("Sorry, try again.\n");
    if (check_password(hash) == 1) {
        my_exec(argv[1], argv[2]);
        return 0;
    }
    return 84;
}
