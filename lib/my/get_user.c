/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "../../include/my.h"

char *get_user(char **env)
{
    int taille = my_strlen(env[13] - 11);
    char *mao = malloc(taille * sizeof(char));

    for (int i = 0; i != taille; i++) {
        mao[i] = env[14][i + 10];
    }
    mao[my_strlen(mao)] = '\0';
    return mao;
}
