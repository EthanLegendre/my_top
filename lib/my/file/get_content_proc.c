/*
** EPITECH PROJECT, 2026
** get_content_proc
** File description:
** get_content_proc
*/

#include "../../../include/top.h"
#include <string.h>

char *get_content_proc(char *file)
{
    FILE *f = fopen(file, "r");
    char *buffer = malloc(sizeof(char) * VALUE);
    char *final = malloc(sizeof(char) * VALUE);

    final[0] = '\0';
    while (fgets(buffer, sizeof(buffer), f)){
        strcat(final, buffer);
    }
    return final;
}
