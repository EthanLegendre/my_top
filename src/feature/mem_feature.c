/*
** EPITECH PROJECT, 2025
** my_top4
** File description:
** mem_feature.c
*/
#include "../../include/top.h"
#include "../../include/biglib.h"

void cpu(feature_upper_t *feature_upper)
{
    char *cpu = get_content_proc("/proc/stat");

    printf("%s\n", cpu);
}

float value_extractor(char **array, int loc, int subloc)
{
    char **data = my_str_to_word_array_by_chars(array[loc], "  ");
    float free_mem = atof(data[subloc]);


    free_mem /= 100;
    free(data);
    return free_mem;
}

void mib_feature(feature_upper_t *feature_upper, char **array)
{
    float buff = value_extractor(array, 3, 5);
    float cache = value_extractor(array, 4, 5);
    float dispo = value_extractor(array, 2, 2);

    feature_upper->mem_free = value_extractor(array, 1, 4);
    feature_upper->mem_total = value_extractor(array, 0, 4);
    feature_upper->mem_buff_cache = (buff + cache);
    feature_upper->mem_used = (feature_upper->mem_total - dispo);
}

void mib_swap(feature_upper_t *feature_upper, char **array)
{
    float use = value_extractor(array, 5, 6);
    float total = value_extractor(array, 14, 4);

    feature_upper->swap_total = total;
    feature_upper->swap_free = value_extractor(array, 15, 4);
    feature_upper->swap_used = use;
    feature_upper->swap_avail = (total - use);
}

void mem_features(feature_upper_t *feature_upper)
{
    char *meminfo = get_content_proc("/proc/meminfo");
    char **array = my_str_to_word_array_by_chars(meminfo, "\n");

    mib_feature(feature_upper, array);
    mib_swap(feature_upper, array);
    free(array);
    free(meminfo);
}
//17757.6
