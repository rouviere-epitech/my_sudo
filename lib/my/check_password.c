/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "../../include/my.h"

static char *get_user_name(char *buffer)
{
    char *str = malloc(sizeof(char) * my_strlen(buffer));
    int pos = -1;
    int length = 0;

    for (int i = 0; i < my_strlen(buffer); i++)
        str[i] = '\0';
    while (buffer[pos + 1] != '$')
        pos++;
    while (buffer[pos - 2] != ':') {
        pos--;
        length++;
    }
    for (int i = 0; i < length; i++) {
        str[i] = buffer[pos];
        pos++;
    }
    free(buffer);
    return str;
}

static char *get_user_from_shadow(void)
{
    struct stat sb;
    int fd = open("/etc/shadow", O_RDONLY);
    char *buffer;

    if (stat("/etc/shadow", &sb) == -1) {
        return NULL;
    }
    buffer = malloc(sizeof(char) * sb.st_size);
    read(fd, buffer, sb.st_size - 1);
    buffer[sb.st_size - 1] = '\0';
    close(fd);
    return get_user_name(buffer);
}

int check_password(const char *password_hash)
{
    char *user_try = NULL;
    char *buffer = NULL;
    char *const file[] = {"whoami", NULL};
    char *user_name = get_user_from_shadow();

    write(1, "[my_sudo] password for ", 23);
    write(1, user_name, my_strlen(user_name));
    free(user_name);
    write(1, " : ", 3);
    buffer = termios_hide_password(buffer);
    if (buffer == NULL)
        return 84;
    buffer[my_strlen(buffer) - 1] = '\0';
    user_try = crypt(buffer, password_hash);
    free(buffer);
    if (strcmp(user_try, password_hash) == 0) {
        return 1;
    }
    return 0;
}
