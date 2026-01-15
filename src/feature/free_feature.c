/*
** EPITECH PROJECT, 2026
** free_feature
** File description:
** free_feature
*/

#include "../../include/top.h"

void free_feature(feature_upper_t *feature_upper)
{
    free(feature_upper->day_time);
    if (feature_upper->uptime)
        free(feature_upper->uptime);
}
