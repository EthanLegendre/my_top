/*
** EPITECH PROJECT, 2025
** my_top4
** File description:
** main.c
*/

#include "../include/biglib.h"
#include "../include/top.h"

int check_delay(int argc, char **argv)
{
    for (int i = 0; i < argc; i++){
        if (!strcmp(argv[i], "-d"))
            return atoi(argv[i + 1]);
    }
    return 3;
}

int check_frame(int argc, char **argv)
{
    for (int i = 0; i < argc; i++){
        if (!strcmp(argv[i], "-n"))
            return atoi(argv[i + 1]);
    }
    return -1;
}

int main(int argc, char **argv)
{
    feature_upper_t *feature_upper;
    int delay = check_delay(argc, argv);
    int frame = check_frame(argc, argv);
    process_t *process;

    feature_upper = init_feature();
    fill_feature(feature_upper);
    process = init_process_tab(feature_upper);
    dash_h(argc, argv);
    fill_all_process(feature_upper, process);
    manage_screen(feature_upper, delay, frame);
    return 0;
}
