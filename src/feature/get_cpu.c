/*
** EPITECH PROJECT, 2026
** get_cpu
** File description:
** get_cpu
*/

#include "../../include/top.h"

int fill_cpu_by_line(char *line, cpu_time_t *c)
{
    return (sscanf(line, "cpu  %lu %lu %lu %lu %lu %lu %lu %lu",
            &c->user, &c->nice, &c->system, &c->idle, &c->iowait,
            &c->irq, &c->softirq, &c->steal));
}

float pct(unsigned long delta, unsigned long total)
{
    if (!total)
        return 0.00;
    return (float)((double)delta * 100 / (double)total);
}

void compute_cpu(feature_upper_t *feature_upper,
    cpu_time_t *old, cpu_time_t *new)
{
    unsigned long du = new->user - old->user;
    unsigned long dn = new->nice - old->nice;
    unsigned long ds = new->system - old->system;
    unsigned long di = new->idle - old->idle;
    unsigned long dw = new->iowait - old->iowait;
    unsigned long dhi = new->irq - old->irq;
    unsigned long dsi = new->softirq - old->softirq;
    unsigned long dst = new->steal - old->steal;
    unsigned long total = du + dn + ds + di + dw + dhi + dsi + dst;

    feature_upper->us = pct(du, total);
    feature_upper->ni = pct(dn, total);
    feature_upper->sy = pct(ds, total);
    feature_upper->id = pct(di, total);
    feature_upper->wa = pct(dw, total);
    feature_upper->hi = pct(dhi, total);
    feature_upper->si = pct(dsi, total);
    feature_upper->st = pct(dst, total);
}

void get_cpu(feature_upper_t *feature_upper)
{
    char *cpu1 = get_content_proc("/proc/stat");
    char *cpu2;
    char **l1 = stoa(cpu1, '\n');
    char **l2;
    cpu_time_t t1;
    cpu_time_t t2;

    sleep(1);
    cpu2 = get_content_proc("/proc/stat");
    l2 = stoa(cpu2, '\n');
    if (fill_cpu_by_line(l1[0], &t1) == 8 && fill_cpu_by_line(l2[0], &t2) == 8)
        compute_cpu(feature_upper, &t1, &t2);
    free_word_array(l1);
    free_word_array(l2);
    free(cpu1);
    free(cpu2);
}
