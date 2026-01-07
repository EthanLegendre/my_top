/*
** EPITECH PROJECT, 2026
** init_feature_top
** File description:
** init_feature_top
*/

#include "../../include/top.h"

void init_feature_2(feature_upper_t *feature_upper)
{
    feature_upper->us = 0.00;
    feature_upper->sy = 0.00;
    feature_upper->ni = 0.00;
    feature_upper->id = 0.00;
    feature_upper->wa = 0.00;
    feature_upper->hi = 0.00;
    feature_upper->si = 0.00;
    feature_upper->st = 0.00;
    feature_upper->mem_total = 0.00;
    feature_upper->mem_free = 0.00;
    feature_upper->mem_used = 0.00;
    feature_upper->swap_avail = 0.00;
}

feature_upper_t *init_feature(void)
{
    feature_upper_t *feature_upper = malloc(sizeof(feature_upper_t));

    init_feature_2(feature_upper);
    feature_upper->day_time = malloc(sizeof(char) * 9);
    feature_upper->uptime = "";
    feature_upper->load_average1 = 0.00;
    feature_upper->load_average2 = 0.00;
    feature_upper->load_average3 = 0.00;
    feature_upper->number_user_log = 0;
    feature_upper->nbr_task_sleeping = 0;
    feature_upper->nbr_task_total = 0;
    feature_upper->nrb_task_running = 0;
    feature_upper->nrb_task_stopped = 0;
    return feature_upper;
}
