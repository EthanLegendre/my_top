/*
** EPITECH PROJECT, 2026
** print_feature_top
** File description:
** print_feature_top
*/

#include "../../include/top.h"

void print_feature_top(feature_upper_t *feature_upper)
{
    printf("top - %s up  %s,  %d user,  load average: %.2f, %.2f, %.2f\n",
        feature_upper->day_time,
        feature_upper->uptime,
        feature_upper->number_user_log,
        feature_upper->load_average1,
        feature_upper->load_average2,
        feature_upper->load_average3);
}

void print_feature_top_2(feature_upper_t *feature_upper)
{
    printf("Tasks: %d total,   %d running, "
        "%d sleeping,  %d stopped,   %d zombie\n",
        feature_upper->nbr_task_total,
        feature_upper->nrb_task_running,
        feature_upper->nbr_task_sleeping,
        feature_upper->nrb_task_stopped,
        feature_upper->nbr_task_zombie
    );
}
