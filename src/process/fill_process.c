/*
** EPITECH PROJECT, 2026
** fill_process
** File description:
** fille_process
*/

#include "../../include/top.h"

void fill_all_process(feature_upper_t *feature_upper, process_t *process)
{
    DIR *dir = opendir("/proc");
    struct dirent *d = readdir(dir);
    char path[1000];
    char path2[1000];
    int i = 0;

    while (d != NULL){
        if (i >= feature_upper->nbr_task_total)
            break;
        if (my_str_is_num(d->d_name)){
            snprintf(path, sizeof(path), "/proc/%s/stat", d->d_name);
            snprintf(path2, sizeof(path2), "/proc/%s/statm", d->d_name);
            fill_process(path, path2, &process[i], feature_upper);
            i++;
        }
        d = readdir(dir);
    }
    closedir(dir);
}

void fill_process(char *path1, char *path2,
    process_t *process, feature_upper_t *feature_upper)
{
    char *content = get_content_proc(path1);
    char *content_2 = get_content_proc(path2);

    free(process->name_cmd);
    process->name_cmd = malloc(sizeof(char) * 1000);
    sscanf(content, "%d (%[^)]) %c %*d %*d %*d %*d %*d %*u"
        " %*u %*u %*u %*u %*lu"
        "%*lu %*ld %*ld %d %d %*d %*d %*u %*lu %ld",
        &process->pid, process->name_cmd, &process->state,
        &process->priority, &process->nice_value,
        &process->resident);
    sscanf(content_2, "%*ld %*ld %ld", &process->shared);
    process->shared = (process->shared * 4096) / 1024;
    process->resident = (process->resident * 4096) / 1024;
    free(process->user);
    process->user = strdup(get_user(process->pid));
    process->mem_usage = (process->resident /
        (feature_upper->mem_total * 1024) * 100);
    free(content);
    free(content_2);
}
