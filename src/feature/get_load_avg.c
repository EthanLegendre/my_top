/*
** EPITECH PROJECT, 2026
** get_load_avg
** File description:
** get_load_avg
*/

#include "../../include/top.h"

void get_load_avg(feature_upper_t *feature_upper)
{
    char **content_file =
        my_str_to_word_array_by_chars(get_content_proc("/proc/loadavg"), " ");

    feature_upper->load_average1 = atof(content_file[0]);
    feature_upper->load_average2 = atof(content_file[1]);
    feature_upper->load_average3 = atof(content_file[2]);
    for (int i = 0; content_file[i]; i++)
        free(content_file[i]);
    free(content_file);
}
