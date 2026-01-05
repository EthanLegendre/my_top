/*
** EPITECH PROJECT, 2025
** my_top4
** File description:
** main.c
*/

#include "../include/biglib.h"
#include "../include/top.h"

/*int manage_screen(void)
{
    initscr();
    int i = 1;
    char *caca;
    printw("Caca\n");

    while(i){
        refresh();
        int entry = getstr(caca);
        if (!my_strcmp(caca, "exit"))
            i = 0;
        printw("\n%s\n", caca);
    }

}*/

int main(int argc, char **argv)
{
    feature_upper_t *feature_upper;
    dash_h(argc ,argv);
    get_content_proc("/proc/loadavg");
    manage_screen();
    return 0;
}
