/*
** EPITECH PROJECT, 2026
** get_time
** File description:
** get_time
*/

#include "../../include/top.h"

char *format_date(char *date)
{
    char *format_date = malloc(sizeof(char) * 9);
    int j = 0;

    for (int i = 11; i < 19; i++){
        format_date[j] = date[i];
        j++;
    }
    format_date[j] = '\0';
    return format_date;
}

void get_date_time(feature_upper_t *feature_upper)
{
    time_t timestamp;
    char *new_format;

    time(&timestamp);
    new_format = format_date(ctime(&timestamp));
    free(feature_upper->day_time);
    feature_upper->day_time = new_format;
}
