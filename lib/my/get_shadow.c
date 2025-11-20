/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "../../include/my.h"

static char *get_root_hash(char *str)
{
    char *hash;
    int a = 1;

    for (int i = 0; str[i + 1] != ':'; i++) {
        a++;
    }
    hash = malloc(a * sizeof(char));
    for (int i = 0; i < a; i++)
        hash[i] = '\0';
    for (int i = 0; i < a - 1; i++) {
        hash[i] = str[i + 1];
    }
    hash[my_strlen(hash)] = '\0';
    free(str);
    return hash;
}

static char *get_interesting_lines(char *buffer)
{
    int j = 0;
    int a = 1;
    int true = 0;
    char *hash;
    char *str = malloc(sizeof(char) * my_strlen(buffer));

    for (int i = 0; i < my_strlen(buffer); i++)
        str[i] = '\0';
    for (int i = -1; buffer[i + 1] != '\0'; i++) {
        if (buffer[i + 1] == '$')
            true = 1;
        if (true == 1) {
            str[j] = buffer[i];
            j++;
        }
    }
    free(buffer);
    hash = get_root_hash(str);
    return hash;
}

char *open_shadow_file(void)
{
    struct stat sb;
    int fd = open("/etc/shadow", O_RDONLY);
    char *buffer;
    char *hash;

    if (stat("/etc/shadow", &sb) == -1) {
        return NULL;
    }
    buffer = malloc(sizeof(char) * sb.st_size);
    read(fd, buffer, sb.st_size - 1);
    buffer[sb.st_size - 1] = '\0';
    close(fd);
    hash = get_interesting_lines(buffer);
    return hash;
}
