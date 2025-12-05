/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "my.h"

int try_password(char *argv[], const char **env)
{
    char *hash = open_shadow_file();

    for (int i = 0; i < 3; i++) {
        if (check_password(hash, env) == 1) {
            free(hash);
            my_exec(argv[1], argv[2]);
            return 0;
        }
        if (i != 2)
            write(1, "Sorry, try again.\n", 18);
    }
    write(1, "\nmy_sudo: 3 incorrect password attempts\n", 40);
    free(hash);
    return 84;
}
