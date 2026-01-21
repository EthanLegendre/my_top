/*
** EPITECH PROJECT, 2026
** get_load_avg
** File description:
** get_load_avg
*/

#include "../../include/top.h"

void get_load_avg(feature_upper_t *feature_upper)
{
    char *content_str = get_content_proc("/proc/loadavg");
    char **content_file =
        stoa(content_str, ' ');

    feature_upper->load_average1 = atof(content_file[0]);
    feature_upper->load_average2 = atof(content_file[1]);
    feature_upper->load_average3 = atof(content_file[2]);
    free_word_array(content_file);
    free(content_str);
}
