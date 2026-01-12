/*
** EPITECH PROJECT, 2026
** free_process
** File description:
** free_process
*/

#include "../../include/top.h"

void free_process(process_t *process)
{
    free(process->name_cmd);
    free(process->time_up);
    free(process->user);
    free(process->virtual_mem_size);
}
