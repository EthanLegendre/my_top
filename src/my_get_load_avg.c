/*
** EPITECH PROJECT, 2026
** get_load_avg
** File description:
** get_load_avg
*/

#include "../include/top.h"

int my_get_load_avg(double loadavg[], int nelem)
{
    char *loadagv_file = get_content_file("/proc/loadavg");

    printf("%s\n", loadagv_file);
    return 0;
}
