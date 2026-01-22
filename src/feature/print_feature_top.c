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

static void print_line_white(void)
{
    attron(COLOR_PAIR(1));
    printw("%-*s", COLS, "    PID USER      PR  NI    VIRT    RES    SHR "
        "S  %CPU  %MEM     TIME+ COMMAND");
    attroff(COLOR_PAIR(1));
}

static void print_feature_top_2_2(feature_upper_t *feature_upper)
{
    attron(A_BOLD);
    printw("%d", feature_upper->nrb_task_stopped);
    attroff(A_BOLD);
    printw(" stopped,  ");
    attron(A_BOLD);
    printw("%d", feature_upper->nbr_task_zombie);
    attroff(A_BOLD);
    printw(" zombie\n");
}

void print_feature_top_2(feature_upper_t *feature_upper)
{
    printw("Tasks:\t");
    attron(A_BOLD);
    printw("%d", feature_upper->nbr_task_total);
    attroff(A_BOLD);
    printw(" total,    ");
    attron(A_BOLD);
    printw("%d", feature_upper->nrb_task_running);
    attroff(A_BOLD);
    printw(" running,    ");
    attron(A_BOLD);
    printw("%d", feature_upper->nbr_task_sleeping);
    attroff(A_BOLD);
    printw(" sleeping,    ");
    print_feature_top_2_2(feature_upper);
}

static void print_featur_top_6(feature_upper_t *feature_upper)
{
    printw("%.1f", feature_upper->id);
    attroff(A_BOLD);
    printw(" id,  ");
    attron(A_BOLD);
    printw("%.1f", feature_upper->wa);
    attroff(A_BOLD);
    printw(" wa,  ");
    attron(A_BOLD);
    printw("%.1f", feature_upper->hi);
    attroff(A_BOLD);
    printw(" hi,  ");
    attron(A_BOLD);
    printw("%.1f", feature_upper->si);
    attroff(A_BOLD);
    printw(" si,  ");
    attron(A_BOLD);
    printw("%.1f", feature_upper->st);
    attroff(A_BOLD);
    printw(" st\n");
}

void print_feature_top_3(feature_upper_t *feature_upper)
{
    printw("%%Cpu(s):  ");
    attron(A_BOLD);
    printw("%.1f", feature_upper->us);
    attroff(A_BOLD);
    printw(" us,  ");
    attron(A_BOLD);
    printw("%.1f", feature_upper->sy);
    attroff(A_BOLD);
    printw(" sy,  ");
    attron(A_BOLD);
    printw("%.1f", feature_upper->ni);
    attroff(A_BOLD);
    printw(" ni, ");
    attron(A_BOLD);
    print_featur_top_6(feature_upper);
}

void print_feature_top_4(feature_upper_t *feature_upper)
{
    printw("MiB Mem :  ");
    attron(A_BOLD);
    printw("%.1f", feature_upper->mem_total);
    attroff(A_BOLD);
    printw(" total,   ");
    attron(A_BOLD);
    printw("%.1f", feature_upper->mem_free);
    attroff(A_BOLD);
    printw(" free,  ");
    attron(A_BOLD);
    printw("%.1f", feature_upper->mem_used);
    attroff(A_BOLD);
    printw(" used,  ");
    attron(A_BOLD);
    printw("%.1f", feature_upper->mem_buff_cache);
    attroff(A_BOLD);
    printw(" buff/cache\n");
}

void print_feature_top_5(feature_upper_t *feature_upper)
{
    printw("MiB Swap :  ");
    attron(A_BOLD);
    printw("%.1f", feature_upper->swap_total);
    attroff(A_BOLD);
    printw(" total,   ");
    attron(A_BOLD);
    printw("%.1f", feature_upper->swap_free);
    attroff(A_BOLD);
    printw(" free,  ");
    attron(A_BOLD);
    printw("%.1f", feature_upper->swap_used);
    attroff(A_BOLD);
    printw(" used,  ");
    attron(A_BOLD);
    printw("%.1f", feature_upper->swap_avail);
    attroff(A_BOLD);
    printw(" avail Mem\n\n");
    print_line_white();
}
