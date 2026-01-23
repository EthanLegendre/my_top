/*
** EPITECH PROJECT, 2025
** my_top4
** File description:
** main.c
*/

#include "../include/biglib.h"
#include "../include/top.h"

float check_delay(int argc, char **argv)
{
    for (int i = 0; i < argc; i++){
        if (!strcmp(argv[i], "-d") && argv[i + 1])
            return atof(argv[i + 1]);
    }
    return 3.0;
}

int check_frame(int argc, char **argv)
{
    for (int i = 0; i < argc; i++){
        if (!strcmp(argv[i], "-n") && argv[i + 1])
            return atoi(argv[i + 1]);
    }
    return -1;
}

char *check_user(int argc, char **argv)
{
    for (int i = 0; i < argc; i++){
        if (!strcmp(argv[i], "-U") && argv[i + 1])
            return argv[i + 1];
    }
    return NULL;
}

int main(int argc, char **argv)
{
    feature_upper_t *feature_upper;
    int delay = check_delay(argc, argv);
    int frame = check_frame(argc, argv);
    char *user = check_user(argc, argv);

    dash_h(argc, argv);
    feature_upper = init_feature();
    fill_feature(feature_upper);
    manage_screen(feature_upper, delay, frame, user);
    return 0;
}
