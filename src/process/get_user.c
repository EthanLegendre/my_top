/*
** EPITECH PROJECT, 2026
** get_user
** File description:
** get_user
*/

#include "../../include/top.h"

char *get_user(int pid)
{
    char path[100];
    char line[200];
    FILE *file;
    uid_t uid;
    struct passwd *pw;

    snprintf(path, sizeof(path), "/proc/%d/status", pid);
    file = fopen(path, "r");
    if (!file)
        return NULL;
    while (fgets(line, sizeof(line), file)){
        if (!strncmp(line, "Uid:", 4)){
            sscanf(line + 4, "%u", &uid);
            fclose(file);
            pw = getpwuid(uid);
            return pw->pw_name;
        }
    }
    fclose(file);
    return NULL;
}
