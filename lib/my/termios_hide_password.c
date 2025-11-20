/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "../../include/my.h"

char *termios_hide_password(char *buffer)
{
    size_t input;
    size_t bufsize = 0;
    struct termios old;
    struct termios new;

    if (tcgetattr(fileno(stdin), &old) != 0)
        return NULL;
    new = old;
    new.c_lflag &= ~ECHO;
    if (tcsetattr(fileno(stdin), TCSAFLUSH, &new) != 0)
        return NULL;
    input = getline(&buffer, &bufsize, stdin);
    (void) tcsetattr(fileno(stdin), TCSAFLUSH, &old);
    return buffer;
}
