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

int event(char *entry)
{
    int show = true;

    if (!my_strcmp(entry, "exit"))
        show = false;
    return (show);
}

void manage_screen(feature_upper_t *feature_upper, int delay, int frame)
{
    int show = true;
    int status_entry;
    char entry[200];
    int i = 0;

    initscr();
    timeout(delay * 1000);
    init_colors();
    while (i != frame && show){
        clear();
        print_feature_top(feature_upper);
        print_feature_top_2(feature_upper);
        status_entry = getstr(entry);
        if (status_entry != ERR)
            show = event(entry);
        fill_feature(feature_upper);
        refresh();
        i++;
    }
    endwin();
}
