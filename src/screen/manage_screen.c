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

void call_function_print(feature_upper_t *feature_upper, char *user, int indice)
{
    print_feature_top(feature_upper);
    print_feature_top_2(feature_upper);
    print_feature_top_3(feature_upper);
    print_feature_top_4(feature_upper);
    print_feature_top_5(feature_upper);
    if (!user)
        print_process(feature_upper, indice);
    else
        print_process_by_user(feature_upper, user);
}

void check_key(int *indice)
{
    int entry = getch();

    if (entry == KEY_DOWN)
        (*indice)++;
    if (entry == KEY_UP)
        (*indice)--;
    return;
}

void manage_screen(feature_upper_t *feature_upper,
    float delay, int frame, char *user)
{
    int show = true;
    int status_entry;
    int i = 0;
    int indice = 0;

    initscr();
    keypad(stdscr, TRUE);
    timeout((delay - 1) * 1000);
    init_colors();
    while ((frame < 0 || i < frame) && show) {
        clear();
        fill_feature(feature_upper);
        call_function_print(feature_upper, user, indice);
        check_key(&indice);
        refresh();
        i++;
    }
    endwin();
}
