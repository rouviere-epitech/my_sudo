/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "include/my.h"

int main(int argc, char *argv[])
{
    char *hash = open_shadow_file();

    if (flags(argc, argv) == 1)
        return 0;
    if (argc < 2)
        return 84;
    if (argc > 3)
        return 84;
    if (check_password(hash) == 1) {
        my_exec(argv[1], argv[2]);
        return 0;
    } else {
        printf("Bad password : please retry\n");
        if (check_password(hash) == 1) {
            my_exec(argv[1], argv[2]);
            return 0;
        }
    }
    printf("Bad password : access denied\n");
    return 84;
}
