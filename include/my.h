/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/

#ifndef MY
    #define MY
    #include <stdio.h>
    #include <termios.h>
    #include <unistd.h>
    #include <stdlib.h>
    #include <string.h>
    #include <crypt.h>
    #include <fcntl.h>
    #include <sys/stat.h>
    #include <sys/types.h>
    #include <grp.h>
int process_sudoers_file(FILE *file, const char *username);
int my_exec(char **args);
int check_sudoers(const char *username);
int check_password(const char *password_hash, const char **env);
int usage(int argc, char *argv[]);
char *open_shadow_file(void);
int my_strlen(char const *str);
char *hide_password(char *buffer);
int try_password(int argc, char *argv[], const char **env);
int user(char *argv[], char const **env);
char *get_user_name(char *buffer);
char *get_user_from_shadow(void);
char *get_user(char const **env);
#endif /* MY */
