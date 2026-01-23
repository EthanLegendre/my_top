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

char *convert_virtual_mem(unsigned long n)
{
    char *final = malloc(sizeof(char) * 11);
    float n_convert = (float)n / (1024 * 1024);

    if (!final)
        return NULL;
    if (n > 9999999999){
        n_convert /= 1024;
        snprintf(final, sizeof(final), "%.1fg", n_convert);
    } else {
        n /= (1024 * 1024);
        snprintf(final, sizeof(final), "%lu", n);
    }
    return final;
}

void free_process_1(char *content, char *content_2)
{
    free(content);
    free(content_2);
}

void fill_process_2(unsigned long mv, process_t *process,
    feature_upper_t *feature_upper)
{
    char *u = get_user(process->pid);

    free(process->user);
    free(process->virtual_mem_size);
    if (u)
        process->user = strdup(u);
    process->virtual_mem_size = convert_virtual_mem(mv);
    process->mem_usage = (process->resident /
        (feature_upper->mem_total * 1024) * 100);
}

static void new_name(process_t *process)
{
    free(process->name_cmd);
    process->name_cmd = malloc(sizeof(char) * 1000);
}

static char *fill_time(unsigned long ut, unsigned long uv)
{
    unsigned long sec = 0;
    unsigned long min = 0;
    unsigned long mili = ut;
    unsigned long last = 0;
    char *str = NULL;
    int size = 0;

    ut += uv;
    ut *= 100;
    ut /= sysconf(_SC_CLK_TCK);
    sec = ut / 100;
    min = sec / 60;
    mili = sec % 60;
    size = snprintf(NULL, 0, "%lu:%02lu.%02lu", min, sec, mili);
    str = malloc(sizeof(char) * (size) + 1);
    sprintf(str, "%lu:%02lu.%02lu", min, mili, (ut % 100));
    return str;
}

void fill_process(char *path1, char *path2,
    process_t *process, feature_upper_t *feature_upper)
{
    char *content = get_content_proc(path1);
    char *content_2 = get_content_proc(path2);
    unsigned long mv = 0;
    unsigned long ut = 0;
    unsigned long uv = 0;

    new_name(process);
    sscanf(content, "%d (%[^)]) %c %*d %*d %*d %*d %*d %*u"
        " %*u %*u %*u %*u %lu"
        "%lu %*ld %*ld %d %d %*d %*d %*lu %lu %ld",
        &process->pid, process->name_cmd, &process->state, &ut, &uv,
        &process->priority, &process->nice_value, &mv, &process->resident);
    sscanf(content_2, "%*ld %*ld %ld", &process->shared);
    process->shared = (process->shared * 4096) / 1024;
    process->resident = (process->resident * 4096) / 1024;
    free(process->time_up);
    process->time_up = strdup(fill_time(ut, uv));
    fill_process_2(mv, process, feature_upper);
    free_process_1(content, content_2);
}
