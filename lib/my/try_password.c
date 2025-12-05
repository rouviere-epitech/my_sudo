/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "my.h"

static void free_all(char *hash, char *username)
{
    free(hash);
    free(username);
}

static int count_args(int argc, int start_idx)
{
    int count = 0;

    for (int i = start_idx; i < argc; i++)
        count++;
    return count;
}

static char **args_array(int argc, char *argv[], int start_idx)
{
    int arg_count = count_args(argc, start_idx);
    char **args = malloc((arg_count + 1) * sizeof(char *));

    if (args == NULL)
        return NULL;
    for (int i = 0; i < arg_count; i++)
        args[i] = argv[start_idx + i];
    args[arg_count] = NULL;
    return args;
}

static int last_check(char *hash, char *username, int argc, char *argv[])
{
    char **exec_args = NULL;
    int result = 0;

    free_all(hash, username);
    exec_args = args_array(argc, argv, 1);
    if (exec_args == NULL) {
        write(2, "my_sudo: memory allocation failed\n", 35);
        return 84;
    }
    result = my_exec(exec_args);
    free(exec_args);
    return result;
}

static void write_try_again(int attempt)
{
    if (attempt != 2)
        write(1, "\nSorry, try again.\n", 19);
}

int try_password(int argc, char *argv[], const char **env)
{
    char *hash = open_shadow_file();
    char *username = get_user(env);
    int i = 0;

    if (!check_sudoers(username)) {
        free_all(hash, username);
        return 0;
    }
    while (i < 3) {
        if (check_password(hash, env) == 1)
            return last_check(hash, username, argc, argv);
        write_try_again(i);
        i++;
    }
    write(1, "\nmy_sudo: 3 incorrect password attempts\n", 40);
    free_all(hash, username);
    return 84;
}
