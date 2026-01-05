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