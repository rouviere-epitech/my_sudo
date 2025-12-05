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

static int parse_group_line_part_two(const char *group_name,
    const char *username, char *copy)
{
    char *token;
    char *saveptr = NULL;
    int found = 0;

    token = strtok_r(copy, ":", &saveptr);
    if (token == NULL || strcmp(token, group_name) != 0)
        return 0;
    strtok_r(NULL, ":", &saveptr);
    strtok_r(NULL, ":", &saveptr);
    token = strtok_r(NULL, ",", &saveptr);
    while (token != NULL) {
        while (*token == ' ')
            token++;
        if (strcmp(token, username) == 0) {
            found = 1;
            break;
        }
        token = strtok_r(NULL, ",", &saveptr);
    }
    return found;
}

static int parse_group_line(const char *line, const char *group_name,
    const char *username)
{
    char *copy = strdup(line);
    int found = 0;

    if (copy == NULL)
        return 0;
    found = parse_group_line_part_two(group_name, username, copy);
    free(copy);
    return found;
}

static int is_user_in_group(const char *group_name, const char *username)
{
    FILE *file = fopen("/etc/group", "r");
    char *line = NULL;
    size_t len = 0;
    int found = 0;

    if (file == NULL)
        return 0;
    while (getline(&line, &len, file) != -1) {
        if (parse_group_line(line, group_name, username)) {
            found = 1;
            break;
        }
    }
    free(line);
    fclose(file);
    return found;
}

static char *extract_group_name(const char *line)
{
    char *group_name;
    char *space;

    group_name = malloc(strlen(line) + 1);
    if (group_name == NULL)
        return NULL;
    strcpy(group_name, line + 1);
    space = strchr(group_name, ' ');
    if (space)
        *space = '\0';
    space = strchr(group_name, '\t');
    if (space)
        *space = '\0';
    return group_name;
}

static int check_group_entry(const char *line, const char *username)
{
    char *group_name = NULL;
    int result = 0;

    while (*line == ' ' || *line == '\t')
        line++;
    if (line[0] != '%')
        return 0;
    group_name = extract_group_name(line);
    if (group_name == NULL)
        return 0;
    result = is_user_in_group(group_name, username);
    free(group_name);
    return result;
}

static int process_sudoers_line(const char *line, const char *username)
{
    if (line[0] == '#' || line[0] == '\n')
        return 0;
    if (is_user_match(line, username))
        return 1;
    return check_group_entry(line, username);
}

int process_sudoers_file(FILE *file, const char *username)
{
    char *line = NULL;
    size_t len = 0;
    int found = 0;

    while (getline(&line, &len, file) != -1) {
        if (line[strlen(line) - 1] == '\n')
            line[strlen(line) - 1] = '\0';
        if (process_sudoers_line(line, username)) {
            found = 1;
            break;
        }
    }
    free(line);
    return found;
}
