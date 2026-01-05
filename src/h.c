/*
** EPITECH PROJECT, 2025
** my_top4
** File description:
** h.c
*/
#include "../include/biglib.h"
#include <stdbool.h>
#include <stdio.h>

bool is_dash_h(char *arg)
{
    int len = my_str_len(arg);

    if (len > 2)
        return false;
    if (arg[0] == '-' && arg[1] == 'h')
        return true;
    return false;
}

void print_dash_h(void)
{
    printf("Usage\n top [options]\n\n");
    printf(" -U, --filter-any-user =USER    ");
    printf("show only processes owned by USER\n");
    printf(" -u, --filter-only-euser =USER  ");
    printf("show only processes owned by USER\n");
    printf(" -n, --iterations =NUMBER       ");
    printf("exit on maximum iterations NUMBER\n\n");
}

int dash_h(char **argv)
{
    if(argv[1] != NULL){
        if (is_dash_h(argv[1])) {
            print_dash_h();
            return 0;
        } else {
            return 84;
        }
    }
    return 84;
}
