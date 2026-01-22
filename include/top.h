/*
** EPITECH PROJECT, 2025
** my_top4
** File description:
** top.h
*/

#ifndef TOP
    #define TOP
    #include "../include/biglib.h"
    #include <ncurses.h>
    #include <utime.h>
    #define USER 1
    #define NICE 2
    #define SYSTEM 3
    #define IDLE 4
    #define IOWAIT 5
    #define IRQ 6
    #define SOFTIRQ 7
    #include <string.h>
    #include <pwd.h>
    #include <sys/types.h>

typedef struct feature_upper {
    char *day_time;
    char *uptime;
    int number_user_log;
    float load_average1;
    float load_average2;
    float load_average3;
    int nbr_task_total;
    int nrb_task_running;
    int nbr_task_sleeping;
    int nrb_task_stopped;
    int nbr_task_zombie;
    float us;
    float sy;
    float ni;
    float id;
    float wa;
    float hi;
    float si;
    float st;
    float mem_total;
    float mem_free;
    float mem_used;
    float mem_buff_cache;
    float swap_total;
    float swap_free;
    float swap_used;
    float swap_avail;
}feature_upper_t;

typedef struct process {
    int pid;
    char *user;
    int priority;
    int nice_value;
    char *virtual_mem_size;
    long resident;
    long shared;
    char state;
    float cpu_usage;
    float mem_usage;
    char *time_up;
    char *name_cmd;
} process_t;

typedef struct cpu_time {
    unsigned long user;
    unsigned long nice;
    unsigned long system;
    unsigned long idle;
    unsigned long iowait;
    unsigned long irq;
    unsigned long softirq;
    unsigned long steal;
}cpu_time_t;


feature_upper_t *init_feature(void);
int dash_h(int argc, char **argv);
void get_date_time(feature_upper_t *feature_upper);
char **stoa(char *str, char sep);
void cpu(feature_upper_t *feature_upper);
void get_uptime(feature_upper_t *feature_upper);
void fill_feature(feature_upper_t *feature_upper);
void print_feature_top(feature_upper_t *feature_upper);
void get_nbr_user_log(feature_upper_t *feature_upper);
void mem_features(feature_upper_t *feature_upper);
void get_load_avg(feature_upper_t *feature_upper);
void print_feature_top_2(feature_upper_t *feature_upper);
void get_task_state(feature_upper_t *feature_upper);
void manage_screen(feature_upper_t *feature_upper,
    float delay, int frame, char *user);
void print_feature_top_4(feature_upper_t *feature_upper);
void print_feature_top_3(feature_upper_t *feature_upper);
void print_feature_top_5(feature_upper_t *feature_upper);
process_t *init_process_tab(feature_upper_t *feature_upper);
void cpu(feature_upper_t *feature_upper);
void fill_all_process(feature_upper_t *feature_upper,
    process_t *process);
void fill_process(char *path1, char *path2, process_t *process,
    feature_upper_t *feature_upper);
void print_process(feature_upper_t *feature_upper, int indice);
void print_process_by_user(feature_upper_t *feature_upper, char *user);
void sort_process(feature_upper_t *feature_upper, process_t *process);
void free_process(process_t *process);
void get_cpu(feature_upper_t *feature_upper);
void free_feature(feature_upper_t *feature_upper);
char *get_user(int pid);
char **stoa(char *str, char sep);

#endif /* !TOP */
