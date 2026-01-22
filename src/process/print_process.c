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

void print_one_process(process_t *process)
{
    printw("%7d %-6s%6d%4d%8s %6ld %6ld %c%6.1f%6.1f%10s %s \n",
        process->pid, process->user,
        process->priority, process->nice_value,
        process->virtual_mem_size, process->resident,
        process->shared, process->state,
        process->cpu_usage, process->mem_usage,
        process->time_up, process->name_cmd);
}

int get_nbr_task_by_user(process_t *process, char *user)
{
    int nbr_task = 0;

    for (int i = 0; process[i].user; i++)
        if (!strcmp(user, process[i].user))
            nbr_task++;
    return nbr_task;
}

void print_process_by_user(feature_upper_t *feature_upper, char *user)
{
    process_t *process = init_process_tab(feature_upper);
    int max_lines = LINES - 7;
    int printed = 0;

    fill_all_process(feature_upper, process);
    for (int i = 0; i < feature_upper->nbr_task_total
        && printed < max_lines; i++) {
        if (process[i].user && strcmp(user, process[i].user) == 0) {
            move(7 + printed, 0);
            clrtoeol();
            print_one_process(&process[i]);
            printed++;
        }
    }
    for (int j = printed; j < max_lines; j++) {
        move(7 + j, 0);
        clrtoeol();
    }
    free_some_process(feature_upper, process);
}

void print_process(feature_upper_t *feature_upper, int indice)
{
    process_t *process = init_process_tab(feature_upper);
    int max_lines = LINES - 7;
    int max_print = feature_upper->nbr_task_total;

    if (max_lines < max_print)
        max_print = max_lines;
    fill_all_process(feature_upper, process);
    for (int i = 0; i < max_print; i++) {
        if (LINES - 7 <= feature_upper->nbr_task_total)
            print_one_process(&process[indice]);
        else
            print_one_process(&process[i]);
        indice++;
        move(i + 8, 0);
        clrtoeol();
    }
    free_some_process(feature_upper, process);
}
