/*
** EPITECH PROJECT, 2026
** get_task
** File description:
** get_task
*/

#include "../../include/top.h"
#include "dirent.h"

void get_task_running_and_stopped(feature_upper_t *feature_upper)
{
    char *content = get_content_proc("/proc/stat");
    char **content_file = my_str_to_word_array_by_chars(content, " \n");
    int i = 0;

    while (content_file[i]) {
        if (!my_strcmp(content_file[i], "procs_running"))
            feature_upper->nrb_task_running = atoi(content_file[i + 1]);
        else if (!my_strcmp(content_file[i], "procs_blocked"))
            feature_upper->nrb_task_stopped = atoi(content_file[i + 1]);
        i++;
    }
}


void get_total_task(feature_upper_t *feature_upper)
{
    DIR *dir = opendir("/proc");
    struct dirent *d = readdir(dir);
    int total = 0;

    while(d != NULL){
        if (atoi(d->d_name) > 0)
            total++;
        d = readdir(dir);
    }
    feature_upper->nbr_task_total = total;
    closedir(dir);
}

//  task_state = [RUNNING, SLEEPING, ZOMBIE, STOPPED]

void check_task_state(char *file_proc, int *task_state)
{
    char **content_file = my_str_to_word_array_by_chars(get_content_proc(file_proc), " ");
    int i = 0;

    for (; content_file[i][0] != '('; i++){
    };
    if (content_file[i + 1][0] == 'R')
        task_state[0]++;
    if (content_file[i + 1][0] == 'S' || content_file[i + 1][0] == 'D' || content_file[i + 1][0] == 'I')
        task_state[1]++;
    if (content_file[i + 1][0] == 'Z')
        task_state[2]++;
    if (content_file[i + 1][0] == 'T' || content_file[i + 1][0] == 't')
        task_state[3]++;
}

void get_task_state(feature_upper_t *feature_upper)
{
    DIR *dir = opendir("/proc");
    struct dirent *d = readdir(dir);
    int total = 0;
    int task_state[4] = {0, 0, 0, 0};
    char path[100];

    while(d != NULL){
        if (my_str_is_num(d->d_name)){
            total++;
            snprintf(path, sizeof(path), "/proc/%s/stat", d->d_name);
            check_task_state(path, task_state);
        }
        d = readdir(dir);
    }
    feature_upper->nbr_task_total = total;
    feature_upper->nrb_task_running = task_state[0];
    feature_upper->nbr_task_sleeping = task_state[1];
    feature_upper->nbr_task_zombie = task_state[2];
    feature_upper->nrb_task_stopped = task_state[3];
    closedir(dir);
}
