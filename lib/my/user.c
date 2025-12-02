/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "my.h"

int my_exec_user(char *arg0, char *arg1, char *argv2)
{
    char *const file[] = {"su", argv2, arg1, NULL};

    if (write(1, "\n", 1) == -1)
        return 84;
    if (execvp(arg0, file) == -1)
        return 84;
    return 0;
}

static int try_password_diff_user(char *argv[], const char **env)
{
    char *hash = open_shadow_file();

    for (int i = 0; i < 2; i++) {
        if (check_password(hash, env) == 1) {
            free(hash);
            my_exec_user(argv[3], argv[4], argv[2]);
            return 0;
        }
        if (write(1, "Sorry, try again.\n", 18) == -1)
            return 84;
    }
    if (check_password(hash, env) == 1) {
        free(hash);
        if (my_exec_user(argv[3], argv[4], argv[2]) == 0) {
            return 0;
        } else
            return 84;
    }
    free(hash);
    return 84;
}

int user(char *argv[], const char **env)
{
    if (strcmp(argv[1], "-u") == 0) {
        if (try_password_diff_user(argv, env) != 0)
            return 84;
        if (write(1, "Permission denied\n", 19) != -1)
            return 1;
    }
    return 0;
}
