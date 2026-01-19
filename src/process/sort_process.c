/*
** EPITECH PROJECT, 2026
** sort_process
** File description:
** sort_process
*/

#include "../../include/top.h"

void sort_process_2(feature_upper_t *feature_upper, process_t *process)
{
    process_t process_temp;

    for (int j = 0; j < feature_upper->nbr_task_total - 1; j++){
        if (process[j].mem_usage < process[j + 1].mem_usage){
            process_temp = process[j];
            process[j] = process[j + 1];
            process[j + 1] = process_temp;
        }
    }
}

void sort_process(feature_upper_t *feature_upper, process_t *process)
{
    for (int i = 0; i < feature_upper->nbr_task_total - 1; i++){
        sort_process_2(feature_upper, process);
    }
}
