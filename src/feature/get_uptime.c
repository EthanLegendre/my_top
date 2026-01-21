/*
** EPITECH PROJECT, 2026
** get_uptime
** File description:
** get_uptime
*/

#include "../../include/top.h"

int *get_time_tab(int time_n)
{
    int *time_tab = malloc(sizeof(int) * 3);

    time_tab[0] = 0;
    time_tab[1] = 0;
    time_tab[2] = 0;
    while (time_n >= 86400){
        time_tab[0]++;
        time_n -= 86400;
    }
    while (time_n >= 3600){
        time_tab[1]++;
        time_n -= 3600;
    }
    while (time_n >= 60){
        time_tab[2]++;
        time_n -= 60;
    }
    return time_tab;
}

static char *good_format_date(int time_n)
{
    int *time_tab = get_time_tab(time_n);
    char *out = malloc(32);

    if (time_tab[0] > 0)
        snprintf(out, 32, "%d day, %d:%02d", time_tab[0],
            time_tab[1], time_tab[2]);
    if (time_tab[0] > 1)
        snprintf(out, 32, "%d days, %d:%02d", time_tab[0],
            time_tab[1], time_tab[2]);
    if (time_tab[1] > 0)
        snprintf(out, 32, "%d:%02d", time_tab[1], time_tab[2]);
    else
        snprintf(out, 32, "%d min", time_tab[2]);
    free(time_tab);
    return out;
}

void get_uptime(feature_upper_t *feature_upper)
{
    char *uptime_content = get_content_proc("/proc/uptime");
    char **uptime_file;
    char *final;

    if (!uptime_content)
        return;
    uptime_file = my_str_to_word_array_by_chars(uptime_content, " .");
    if (!uptime_file || !uptime_file[0]) {
        free(uptime_content);
        return;
    }
    final = good_format_date(atoi(uptime_file[0]));
    free(feature_upper->uptime);
    feature_upper->uptime = final;
    free_word_array(uptime_file);
    free(uptime_content);
}
