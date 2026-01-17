/*
** EPITECH PROJECT, 2025
** my_sudo
** File description:
** str_to_world_array.c
*/

#include <stdio.h>
#include <stdlib.h>

static void skip_sep(const char *str, char sep, int *pos)
{
    while (str[*pos] == sep && str[*pos] != '\0') {
        (*pos)++;
    }
}

static void skip_word(const char *str, char sep, int *pos)
{
    while (str[*pos] != sep && str[*pos] != '\0') {
        (*pos)++;
    }
}

static int count_word(const char *str, char sep)
{
    int count = 0;
    int pos = 0;

    if (str == NULL)
        return 0;

    while (str[pos] != '\0') {
        skip_sep(str, sep, &pos);
        if (str[pos] == '\0')
            break;
        count++;
        skip_word(str, sep, &pos);
    }
    return count;
}


static int get_word_len(char *str, int pos, char sep)
{
    int len = 0;

    while (str[pos] != '\0' && str[pos] != sep) {
        len++;
        pos++;
    }
    return len;
}

static char *word_extractor(char *str, int pos, char sep)
{
    int len = get_word_len(str, pos, sep);
    char *word = malloc(sizeof(char) * len + 1);

    if (word == NULL)
        return NULL;
    for (int i = 0; i < len; i++) {
        word[i] = str[pos + i];
    }
    word[len] = '\0';
    return word;
}

void clean_on_error(char **array, int idx)
{
    for (int i = 0; i < idx; i++)
        free(array[i]);
    free(array);
}

char **test_error(char **array, int idx)
{
    if (array[idx] == NULL){
        clean_on_error(array, idx);
        return NULL;
    }
    return array;
}

char **fill_array(char *str, int word, char sep)
{
    char **array = malloc(sizeof(char*) * (word + 1));
    int pos = 0;
    int idx = 0;

    if (array == NULL)
        return NULL;
    while (idx < word && str[pos] != '\0'){
        skip_sep(str, sep, &pos);
        if (str[pos] != '\0') {
            array[idx] = word_extractor(str, pos, sep);
            array = test_error(array, idx);
            idx++;
            skip_word(str, sep, &pos);
        }
    }
    array[idx] = NULL;
    return array;
}

char **stoa(char *str, char sep)
{
    int word = count_word(str, sep);

    if (word == 0)
        return NULL;
    return fill_array(str, word, sep);
}
