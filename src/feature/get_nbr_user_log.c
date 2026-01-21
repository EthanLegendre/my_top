/*
** EPITECH PROJECT, 2026
** get_nbr_user_log
** File description:
** get_nbr_user_log
*/

#include "../../include/top.h"
#include <utmp.h>

void get_nbr_user_log(feature_upper_t *feature_upper)
{
    int nb = 0;
    int fd = open(_PATH_UTMP, O_RDONLY);
    struct utmp entry;
    ssize_t r = read(fd, &entry, sizeof(entry));

    if (fd < 0){
        feature_upper->number_user_log = 0;
        return;
    }
    while (r == (ssize_t)sizeof(entry)){
        if (entry.ut_type == USER_PROCESS && entry.ut_user[0] != '\0')
            nb++;
        r = read(fd, &entry, sizeof(entry));
    }
    close(fd);
    feature_upper->number_user_log = nb;
    return;
}
