/*
** EPITECH PROJECT, 2025
** my_top4
** File description:
** feature_cpu.c
*/

/*
#include "../../include/top.h"
#include "../../include/biglib.h"

float cpu_use(char **array2, char **array)
{
    char **use = stoa(array[0], ' ');
    float sum_use = 0;
    char **use2 = stoa(array2[0], ' ');
    float sum_use2 = 0;
    float idle = atof(use[USER]) - atof(use2[USER]);
    float cpu = 0;

    for (int i = 1; i <= 5; i++) {
        sum_use += atof(use[i]);
        sum_use2 += atof(use2[i]);
    }
    sum_use -= sum_use2;
    cpu = (idle * 100) / sum_use;
    free_word_array(use);
    free_word_array(use2);
    return cpu;
}

float cpu_nice(char **array2, char **array)
{
    char **use = stoa(array[0], ' ');
    float sum_use = 0;
    char **use2 = stoa(array2[0], ' ');
    float sum_use2 = 0;
    float idle = atof(use[SYSTEM]) - atof(use2[SYSTEM]);
    float cpu = 0;

    for (int i = 1; i <= 5; i++) {
        sum_use += atof(use[i]);
        sum_use2 += atof(use2[i]);
    }
    sum_use -= sum_use2;
    cpu = (idle * 100) / sum_use;
    free_word_array(use);
    free_word_array(use2);
    return cpu;
}

static float cpu_sys(char **array2, char **array)
{
    char **use = stoa(array[0], ' ');
    float sum_use = 0;
    char **use2 = stoa(array2[0], ' ');
    float sum_use2 = 0;
    float idle = atof(use[SYSTEM]) - atof(use2[SYSTEM]);
    float cpu = 0;

    for (int i = 1; i <= 5; i++) {
        sum_use += atof(use[i]);
        sum_use2 += atof(use2[i]);
    }
    sum_use -= sum_use2;
    cpu = (idle * 100) / sum_use;
    if (cpu == -0)
        cpu = 0;
    free_word_array(use);
    free_word_array(use2);
    return cpu;
}

static float cpu_idle(char **array2, char **array)
{
    char **use = stoa(array[0], ' ');
    float sum_use = 0;
    char **use2 = stoa(array2[0], ' ');
    float sum_use2 = 0;
    float idle = atof(use[IDLE]) - atof(use2[IDLE]);
    float cpu = 0;

    for (int i = 1; i <= 5; i++) {
        sum_use += atof(use[i]);
        sum_use2 += atof(use2[i]);
    }
    sum_use -= sum_use2;
    cpu = (idle * 100) / sum_use;
    if (cpu == -0)
        cpu = 0;
    free_word_array(use);
    free_word_array(use2);
    return cpu;
}

static float cpu_wait(char **array2, char **array)
{
    char **use = stoa(array[0], ' ');
    float sum_use = 0;
    char **use2 = stoa(array2[0], ' ');
    float sum_use2 = 0;
    float idle = atof(use[IOWAIT]) - atof(use2[IOWAIT]);
    float cpu = 0;

    for (int i = 1; i <= 5; i++) {
        sum_use += atof(use[i]);
        sum_use2 += atof(use2[i]);
    }
    sum_use -= sum_use2;
    cpu = (idle * 100) / sum_use;
    if (cpu == -0)
        cpu = 0;
    free_word_array(use);
    free_word_array(use2);
    return cpu;
}

static float cpu_st(char **array2, char **array)
{
    char **use = stoa(array[0], ' ');
    float sum_use = 0;
    char **use2 = stoa(array2[0], ' ');
    float sum_use2 = 0;
    float idle = atof(use[IRQ]) - atof(use2[IRQ]);
    float cpu = 0;

    for (int i = 1; i <= 5; i++) {
        sum_use += atof(use[i]);
        sum_use2 += atof(use2[i]);
    }
    sum_use -= sum_use2;
    cpu = (idle * 100) / sum_use;
    if (cpu == -0)
        cpu = 0;
    free_word_array(use);
    free_word_array(use2);
    return cpu;
}

static float cpu_si(char **array2, char **array)
{
    char **use = stoa(array[0], ' ');
    float sum_use = 0;
    char **use2 = stoa(array2[0], ' ');
    float sum_use2 = 0;
    float idle = atof(use[SOFTIRQ]) - atof(use2[SOFTIRQ]);
    float cpu = 0;

    for (int i = 1; i <= 5; i++) {
        sum_use += atof(use[i]);
        sum_use2 += atof(use2[i]);
    }
    sum_use -= sum_use2;
    cpu = (idle * 100) / sum_use;
    if (cpu == -0)
        cpu = 0;
    free_word_array(use);
    free_word_array(use2);
    return cpu;
}

void cpu(feature_upper_t *feature_upper)
{
    char *cpu = get_content_proc("/proc/stat");
    if (!cpu)
        return;
    char **array = stoa(cpu, '\n');
    int st = sleep(1);
    char *cpu_2 = get_content_proc("/proc/stat");
    if (!cpu_2)
        return;
    char **array_2 = stoa(cpu_2, '\n');

    feature_upper->us = cpu_use(array_2, array);
    feature_upper->id = cpu_idle(array_2, array);
    feature_upper->sy = cpu_sys(array_2, array);
    feature_upper->ni = cpu_nice(array_2, array);
    feature_upper->wa = cpu_wait(array_2, array);
    feature_upper->si = cpu_si(array_2, array);
    st = cpu_st(array_2, array);
    feature_upper->st = st;
    feature_upper->hi = st - feature_upper->si;
    free_word_array(array);
    free_word_array(array_2);
    free(cpu);
    free(cpu_2);
}*/
