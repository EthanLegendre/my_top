/*
** EPITECH PROJECT, 2025
** my_top4
** File description:
** mem_feature.c
*/
#include "../../include/top.h"
#include "../../include/biglib.h"

int find_line(char **array, char *key)
{
    size_t len = strlen(key);

    for (int i = 0; array && array[i]; i++){
        if (!strncmp(array[i], key, len) && array[i][len] == ':')
            return i;
    }
    return -1;
}

float value_extractor(char **array, const char *key, int subloc_unused)
{
    int loc = find_line(array, (char *)key);
    long value = 0;

    (void)subloc_unused;
    if (!array || loc < 0 || !array[loc])
        return 0.0f;
    if (sscanf(array[loc], "%*[^0-9]%ld", &value) != 1)
        return 0.0f;
    return (float)value;
}

void mib_feature(feature_upper_t *feature_upper, char **array)
{
    float buff = value_extractor(array, "Buffers", 1);
    float cache = value_extractor(array, "Cached", 1);
    float dispo = value_extractor(array, "MemAvailable", 1);
    float free = value_extractor(array, "MemFree", 1);
    float total = value_extractor(array, "MemTotal", 1);

    feature_upper->mem_free = convert_kb_to_mb(free);
    feature_upper->mem_total = convert_kb_to_mb(total);
    feature_upper->mem_buff_cache = convert_kb_to_mb(buff + cache);
    feature_upper->mem_used = convert_kb_to_mb(total - dispo);
}

void mib_swap(feature_upper_t *feature_upper, char **array)
{
    float total = value_extractor(array, "SwapTotal", 1);
    float free = value_extractor(array, "SwapFree", 1);

    feature_upper->swap_total = convert_kb_to_mb(total);
    feature_upper->swap_free = convert_kb_to_mb(free);
    feature_upper->swap_used = convert_kb_to_mb(total - free);
    feature_upper->swap_avail = feature_upper->swap_free;
}

void mem_features(feature_upper_t *feature_upper)
{
    char *meminfo = get_content_proc("/proc/meminfo");
    char **array;

    if (!meminfo)
        return;
    array = my_str_to_word_array_by_chars(meminfo, "\n");
    if (!array) {
        free(meminfo);
        return;
    }
    mib_feature(feature_upper, array);
    mib_swap(feature_upper, array);
    free_word_array(array);
    free(meminfo);
}
