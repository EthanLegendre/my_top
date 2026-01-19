/*
** EPITECH PROJECT, 2026
** print_process
** File description:
** print_process
*/

#include "../../include/top.h"

void free_some_process(feature_upper_t *feature_upper, process_t *process)
{
    for (int i = 0; i < feature_upper->nbr_task_total; i++) {
        free(process[i].name_cmd);
        free(process[i].user);
        free(process[i].virtual_mem_size);
        free(process[i].time_up);
    }
    free(process);
}

void print_process(feature_upper_t *feature_upper)
{
    process_t *process = init_process_tab(feature_upper);
    int nbr_line_to_print = LINES - 7;

    fill_all_process(feature_upper, process);
    //sort_process(feature_upper, process);
    for (int i = 0; i < nbr_line_to_print; i++) {
        if (process[i].state == 'R')
            attron(A_BOLD);
        printw("%7d %-6s%6d%4d%8s %6ld %6ld %c%6.1f%6.1f%10s %s \n",
            process[i].pid, process[i].user,
            process[i].priority, process[i].nice_value,
            process[i].virtual_mem_size, process[i].resident,
            process[i].shared, process[i].state,
            process[i].cpu_usage, process[i].mem_usage,
            process[i].time_up, process[i].name_cmd);
        attroff(A_BOLD);
        move(i + 7, 0);
        clrtoeol();
    }
    free_some_process(feature_upper, process);
}
