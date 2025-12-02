/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "my.h"

char *get_user(const char **env)
{
    int taille = my_strlen(env[14]) - 10;
    char *mao = malloc(taille + 1 * sizeof(char));

    for (int i = 0; i != taille; i++) {
        mao[i] = env[14][i + 10];
    }
    mao[taille] = '\0';
    return mao;
}
