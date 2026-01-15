/*
** EPITECH PROJECT, 2026
** init_process_tab
** File description:
** init_process_tab
*/

#include "../../include/top.h"

process_t *init_process_tab(feature_upper_t *feature_upper)
{
    process_t *process =
        malloc(sizeof(process_t) * feature_upper->nbr_task_total);

    for (int i = 0; i < feature_upper->nbr_task_total; i++){
        process[i].pid = 0;
        process[i].user = strdup("");
        process[i].priority = 0;
        process[i].nice_value = 0;
        process[i].virtual_mem_size = strdup("");
        process[i].resident = 0;
        process[i].shared = 0;
        process[i].state = 'S';
        process[i].cpu_usage = 0.00;
        process[i].mem_usage = 0.00;
        process[i].time_up = strdup("");
        process[i].name_cmd = strdup("");
    }
    return process;
}
