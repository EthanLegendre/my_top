/*
** EPITECH PROJECT, 2026
** fill_feature
** File description:
** fill_feature
*/

#include "../../include/top.h"

void fill_feature(feature_upper_t *feature_upper)
{
    get_task_state(feature_upper);
    get_date_time(feature_upper);
    get_uptime(feature_upper);
    get_nbr_user_log(feature_upper);
    get_load_avg(feature_upper);
    get_cpu(feature_upper);
    mem_features(feature_upper);
}
