/*
** EPITECH PROJECT, 2025
** my_top4
** File description:
** top.h
*/

#ifndef TOP
    #define TOP
    #include "../include/biglib.h"
    #include <ncurses.h>
    #include <utime.h>
    #define VALUE 1000000

typedef struct feature_upper {
    char *day_time;
    char *uptime;
    int number_user_log;
    float load_average1;
    float load_average2;
    float load_average3;
    int nbr_task_total;
    int nrb_task_running;
    int nbr_task_sleeping;
    int nrb_task_stopped;
    int nbr_task_zombie;
    double us;
    double sy;
    double ni;
    double id;
    double wa;
    double hi;
    double si;
    double st;
    double mem_total;
    double mem_free;
    double mem_used;
    double mem_buff_cache;
    double swap_total;
    double swap_free;
    double swap_used;
    double swap_avail;
}feature_upper_t;

feature_upper_t *init_feature(void);
int dash_h(int argc, char **argv);
void get_date_time(feature_upper_t *feature_upper);
void get_uptime(feature_upper_t *feature_upper);
void fill_feature(feature_upper_t *feature_upper);
void print_feature_top(feature_upper_t *feature_upper);
void get_nbr_user_log(feature_upper_t *feature_upper);
void mem_features(feature_upper_t *feature_upper);
void get_load_avg(feature_upper_t *feature_upper);
void print_feature_top_2(feature_upper_t *feature_upper);
void get_task_state(feature_upper_t *feature_upper);
void manage_screen(feature_upper_t *feature_upper, int delay, int frame);

#endif /* !TOP */
