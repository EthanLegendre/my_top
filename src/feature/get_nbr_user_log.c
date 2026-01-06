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
    struct utmp *ut;
    int nbr_log = 0;

    setutent();
    ut = getutent();
    while (ut != NULL){
        if (ut->ut_type == USER_PROCESS)
            nbr_log++;
        ut = getutent();
    }
    endutent();
    feature_upper->number_user_log = nbr_log;
}
