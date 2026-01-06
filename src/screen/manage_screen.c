/*
** EPITECH PROJECT, 2026
** init_screen
** File description:
** init_screen
*/

#include "../../include/top.h"

void manage_screen(feature_upper_t *feature_upper, int delay)
{
    int show = true;
    int status_entry;
    char entry[200];

    initscr();
    timeout(delay * 1000);
    while (show){
        clear();
        print_feature_top(feature_upper);
        print_feature_top_2(feature_upper);
        status_entry = getstr(entry);
        if (status_entry != ERR)
            if (!my_strcmp(entry, "exit"))
                show = false;
        fill_feature(feature_upper);
        refresh();
    }
    endwin();
}
