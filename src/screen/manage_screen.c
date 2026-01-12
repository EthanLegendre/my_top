/*
** EPITECH PROJECT, 2026
** init_screen
** File description:
** init_screen
*/

#include "../../include/top.h"

void init_colors(void)
{
    start_color();
    use_default_colors();
    init_pair(1, COLOR_BLACK, COLOR_WHITE);
}

void call_function_print(feature_upper_t *feature_upper)
{
    print_feature_top(feature_upper);
    print_feature_top_2(feature_upper);
    print_feature_top_3(feature_upper);
    print_feature_top_4(feature_upper);
    print_feature_top_5(feature_upper);
    print_process(feature_upper);
}

void manage_screen(feature_upper_t *feature_upper, int delay, int frame)
{
    int show = true;
    int status_entry;
    char entry[256];
    int i = 0;

    initscr();
    timeout(delay * 1000);
    init_colors();
    fill_feature(feature_upper);
    while ((frame < 0 || i < frame) && show) {
        clear();
        fill_feature(feature_upper);
        call_function_print(feature_upper);
        status_entry = getstr(entry);
        if (status_entry != ERR && !my_strcmp(entry, "exit"))
            show = false;
        refresh();
        i++;
    }
    endwin();
}
