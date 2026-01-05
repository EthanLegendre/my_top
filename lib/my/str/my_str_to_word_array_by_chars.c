/*
** EPITECH PROJECT, 2025
** my_str_o_word_array_by_chars
** File description:
** my_str_to_word_array_by_chars
*/

#include "../../../include/biglib.h"

int check_is_char(char c, char *chars)
{
    int i = 0;

    while (chars[i]){
        if (c == chars[i])
            return 1;
        i++;
    }
    return 0;
}

int count_tab_word_by_chars(char *str, char *chars)
{
    int i = 0;
    int len = my_str_len(str);
    int nbr_tab = 0;

    for (; i < len; i++)
        if (check_is_char(str[i], chars))
            nbr_tab++;
    return nbr_tab;
}

char **my_str_to_word_array_by_chars(char *str, char *chars)
{
    int len = my_str_len(str);
    int nbr_tab = count_tab_word_by_chars(str, chars);
    char **word_tab;
    int j = 0;
    int k = 0;

    word_tab = mem_alloc_2d_array_str(nbr_tab + 1, 100);
    for (int i = 0; i < len; i++){
        if (check_is_char(str[i], chars)){
            i++;
            word_tab[j][k] = '\0';
            j++;
            k = 0;
        }
        word_tab[j][k] = str[i];
        k++;
    }
    word_tab[j][k] = '\0';
    word_tab[j + 1] = NULL;
    return word_tab;
}
