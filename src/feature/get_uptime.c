/*
** EPITECH PROJECT, 2026
** get_uptime
** File description:
** get_uptime
*/

#include "../../include/top.h"

void get_uptime(feature_upper_t *feature_upper)
{
    char **uptime_file = my_str_to_word_array_by_chars(get_content_proc("/proc/uptime"), "  \n");
    char *final = malloc(sizeof(char) * 20);
    int *hour_min = get_time_by_sec(convert_str_to_int(uptime_file[0]));

    final[0] = '\0';
    strcat(final, convert_int_to_str(hour_min[0]));
    strcat(final, ":");
    strcat(final, convert_int_to_str(hour_min[1]));
    feature_upper->uptime = final;
}