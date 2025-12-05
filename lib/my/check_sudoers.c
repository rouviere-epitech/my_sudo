/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "my.h"

static int bad_open(FILE *file)
{
    if (file == NULL) {
        write(2, "Error: Cannot open /etc/sudoers\n", 32);
        return 0;
    }
    return 1;
}

static void print_not_found_error(const char *username)
{
    write(2, username, strlen(username));
    write(2, " is not in the my_sudoers file.\n", 33);
}

int check_sudoers(const char *username)
{
    FILE *file = fopen("/etc/sudoers", "r");
    int found = 0;

    if (bad_open(file) == 0)
        return 0;
    found = process_sudoers_file(file, username);
    fclose(file);
    if (!found)
        print_not_found_error(username);
    return found;
}
