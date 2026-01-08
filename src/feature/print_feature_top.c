/*
** EPITECH PROJECT, 2026
** print_feature_top
** File description:
** print_feature_top
*/

#include "../../include/top.h"

void print_feature_top(feature_upper_t *feature_upper)
{
    printw("top - %s up  %s,  %d user,  load average: %.2f, %.2f, %.2f\n",
        feature_upper->day_time,
        feature_upper->uptime,
        feature_upper->number_user_log,
        feature_upper->load_average1,
        feature_upper->load_average2,
        feature_upper->load_average3);
}

void print_line_white(void)
{
    attron(COLOR_PAIR(1));
    printw("%-*s", COLS, "    PID USER      PR  NI    VIRT    RES    SHR S  %CPU  %MEM     TIME+ COMMAND");
    attroff(COLOR_PAIR(1));
}

void print_feature_top_3(feature_upper_t *feature_upper)
{
    printw(" sleeping,  ");
    attron(A_BOLD);
    printw("%d", feature_upper->nrb_task_stopped);
    attroff(A_BOLD);
    printw(" stopped,  ");
    attron(A_BOLD);
    printw("%d", feature_upper->nbr_task_zombie);
    attroff(A_BOLD);
    printw(" zombie\n\n");
    print_line_white();
}

void print_feature_top_2(feature_upper_t *feature_upper)
{
    printw("Task: ");
    attron(A_BOLD);
    printw("%d", feature_upper->nbr_task_total);
    attroff(A_BOLD);
    printw(" total,   ");
    attron(A_BOLD);
    printw("%d", feature_upper->nrb_task_running);
    attroff(A_BOLD);
    printw(" running,  ");
    attron(A_BOLD);
    printw("%d", feature_upper->nbr_task_sleeping);
    attroff(A_BOLD);
    print_feature_top_3(feature_upper);
}
