/*
** EPITECH PROJECT, 2025
** my_top4
** File description:
** main.c
*/

#include "../include/biglib.h"
#include "../include/top.h"

int main(int argc, char **argv)
{
    dash_h(argc ,argv);
    get_content_proc("/proc/loadavg");
    return 0;
}
