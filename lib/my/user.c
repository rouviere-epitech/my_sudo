/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "../../include/my.h"

void my_exec_user(char *arg0, char *arg1, char *argv2)
{
    char *const file[] = {"su", argv2, arg1, NULL};

    printf("\n");
    execvp(arg0, file);
}

static int try_password_diff_user(char *argv[], char **env)
{
    char *hash = open_shadow_file();

    for (int i = 0; i < 2; i++) {
        if (check_password(hash, env) == 1) {
            free(hash);
            my_exec_user(argv[3], argv[4], argv[2]);
            return 0;
        }
        printf("Sorry, try again.\n");
    }
    if (check_password(hash, env) == 1) {
        free(hash);
        my_exec_user(argv[3], argv[4], argv[2]);
        return 0;
    }
    free(hash);
    return 84;
}

int user(int argc, char *argv[], char **env)
{
    if (argc < 3)
        return 0;
    if (argc > 5)
        return 84;
    if (strcmp(argv[1], "-u") == 0) {
        if (try_password_diff_user(argv, env) == 0)
            return 1;
        write(1, "Permission denied\n", 19);
        return 2;
    }
    return 0;
}
