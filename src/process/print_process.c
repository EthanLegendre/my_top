/*
** EPITECH PROJECT, 2026
** print_process
** File description:
** print_process
*/

#include "../../include/top.h"

void print_process(feature_upper_t *feature_upper)
{
    process_t *process = init_process_tab(feature_upper);

    fill_all_process(feature_upper, process);
    sort_process(feature_upper, process);
    for (int i = 0; i < 12; i++) {
        printw("%7d %s %6d%4d%8s %6ld %6ld %c%6.1f%6.1f%10s %s \n",
            process[i].pid, process[i].user,
            process[i].priority, process[i].nice_value,
            process[i].virtual_mem_size,
            process[i].resident,
            process[i].shared, process[i].state,
            process[i].cpu_usage, process[i].mem_usage,
            process[i].time_up, process[i].name_cmd);
    }
    for (int i = 0; i < feature_upper->nbr_task_total; i++) {
        free(process[i].name_cmd);
    }
    free(process);
}
