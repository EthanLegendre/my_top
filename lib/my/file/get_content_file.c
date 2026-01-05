/*
** EPITECH PROJECT, 2025
** get_content_file
** File description:
** get_content_file
*/

#include "../../../include/biglib.h"

char *get_content_file(char *file_path)
{
    int size = get_file_size(file_path);
    char *content = malloc(sizeof(char) * (size + 1));
    int fd = open(file_path, O_RDONLY);

    read(fd, content, size);
    content[size] = '\0';
    return content;
}
