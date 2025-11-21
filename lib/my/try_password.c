/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "../../include/my.h"

int try_password(char *argv[], char **env)
{
    char *hash = open_shadow_file();

    for (int i = 0; i < 2; i++) {
        if (check_password(hash, env) == 1) {
            free(hash);
            my_exec(argv[1], argv[2]);
            return 0;
        }
        printf("Sorry, try again.\n");
    }
    if (check_password(hash, env) == 1) {
        free(hash);
        my_exec(argv[1], argv[2]);
        return 0;
    }
    free(hash);
    return 84;
}
