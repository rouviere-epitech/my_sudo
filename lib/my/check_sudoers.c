/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Task03 of day04
*/
#include "my.h"

static int is_user_match(const char *line, const char *username)
{
    const char *ptr;

    while (*line == ' ' || *line == '\t')
        line++;
    if (strncmp(line, username, strlen(username)) != 0)
        return 0;
    ptr = line + strlen(username);
    return (*ptr == ' ' || *ptr == '\t' || *ptr == '\0' || *ptr == '=');
}

static int is_user_in_group(const char *group_name, const char *username)
{
    struct group *grp;
    int i;

    grp = getgrnam(group_name);
    if (grp == NULL)
        return 0;
    i = 0;
    while (grp->gr_mem[i] != NULL) {
        if (strcmp(grp->gr_mem[i], username) == 0)
            return 1;
        i++;
    }
    return 0;
}

static int check_group_entry(const char *line, const char *username, int result)
{
    char *space;
    char *group_name;

    while (*line == ' ' || *line == '\t')
        line++;
    if (line[0] != '%')
        return 0;
    group_name = malloc(strlen(line) + 1);
    if (group_name == NULL)
        return 0;
    strcpy(group_name, line + 1);
    space = strchr(group_name, ' ');
    if (space)
        *space = '\0';
    space = strchr(group_name, '\t');
    if (space)
        *space = '\0';
    result = is_user_in_group(group_name, username);
    free(group_name);
    return result;
}

static int process_sudoers_line(const char *line, const char *username)
{
    int result;

    if (line[0] == '#' || line[0] == '\n')
        return 0;
    if (is_user_match(line, username))
        return 1;
    return check_group_entry(line, username, result);
}

static void print_not_found_error(const char *username)
{
    write(2, username, strlen(username));
    write(2, " is not in the my_sudoers file.\n", 33);
}

static int bad_open(FILE *file)
{
    if (file == NULL) {
        write(2, "Error: Cannot open /etc/sudoers\n", 32);
        return 0;
    }
    return 1;
}

int check_sudoers(const char *username)
{
    FILE *file = fopen("/etc/sudoers", "r");
    char *line = NULL;
    size_t len = 0;
    int found = 0;

    if (bad_open(file) == 0)
        return 0;
    while (getline(&line, &len, file) != -1) {
        if (line[strlen(line) - 1] == '\n')
            line[strlen(line) - 1] = '\0';
        if (process_sudoers_line(line, username)) {
            found = 1;
            break;
        }
    }
    free(line);
    fclose(file);
    if (!found)
        print_not_found_error(username);
    return found;
}
