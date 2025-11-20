/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "include/my.h"

int main(int argc, char *argv[])
{
    if (flags(argc, argv) == 1)
        return 0;
    if (argc < 2)
        return 84;
    if (argc > 3)
        return 84;
    if (try_password(argv) == 0)
        return 0;
    printf("Permission denied\n");
    return 84;
}
