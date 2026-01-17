##
## EPITECH PROJECT, 2025
## makefile
## File description:
## makefile
##

CC = epiclang

SRC_LIB = lib/my/array/get_len_array_int.c \
	lib/my/array/mem_alloc_2d_array_int.c \
	lib/my/array/my_sor_int_array.c \
	lib/my/array/get_len_array_str.c \
	lib/my/array/mem_alloc_2d_array_str.c \
	lib/my/convert/convert_exadecimal.c \
	lib/my/convert/convert_str_to_int.c \
	lib/my/convert/convert_octal.c \
	lib/my/file/create_path.c  \
	lib/my/file/get_content_file.c  \
	lib/my/file/get_file_size.c \
	lib/my/float/my_put_float.c \
	lib/my/int/get_int_len.c \
	lib/my/int/my_is_negative.c \
	lib/my/int/my_swap.c \
	lib/my/int/my_get_number.c \
	lib/my/int/my_put_number.c \
	lib/my/long/my_put_long.c \
	lib/my/str/check_char_in_str.c \
	lib/my/str/my_strdup.c \
	lib/my/str/my_str_len.c \
	lib/my/str/my_putchar.c \
	lib/my/str/my_str_in_str.c \
	lib/my/str/my_str_low_case.c \
	lib/my/str/my_put_str.c \
	lib/my/str/my_str_is_alpha.c \
	lib/my/str/my_str_ncat.c \
	lib/my/str/my_revstr.c \
	lib/my/str/my_str_is_lower.c \
	lib/my/str/my_str_up_case.c \
	lib/my/str/my_str_cat.c \
	lib/my/str/my_str_is_num.c \
	lib/my/str/my_strcmp.c \
	lib/my/str/my_str_is_upper.c \
	lib/my/str/my_strncmp.c \
	lib/my/char/my_char_is_alpha.c \
	lib/my/str/my_str_to_word_array_by_chars.c \
	lib/my/str/my_str_to_word_array.c \
	lib/my/file/get_content_proc.c \
	lib/my/time/get_time_by_sec.c \
	lib/my/str/convert_int_to_str.c \
	lib/my/str/convert_str_to_int.c \
	lib/my/array/free_word_array.c \
	lib/my/convert/convert_kb_to_mb.c

SRC_FEATURE = src/feature/fill_feature.c \
	src/feature/get_date_time.c \
	src/feature/get_uptime.c \
	src/feature/print_feature_top.c \
	src/feature/get_nbr_user_log.c \
	src/feature/get_load_avg.c \
	src/feature/get_task.c \
	src/feature/init_feature_top.c \
	src/feature/free_feature.c \
	src/feature/feature_cpu.c \
	src/feature/mem_feature.c \
	src/feature/get_cpu.c

SRC_PROCESS = src/process/init_process_tab.c \
	src/process/fill_process.c \
	src/process/print_process.c \
	src/process/sort_process.c \
	src/process/free_process.c \
	src/process/get_user.c

SRC_SCREEN = src/screen/manage_screen.c

SRC_MAIN = src/main.c \
	src/h.c \
	src/str_to_world_array.c

OBJ_LIB = $(SRC_LIB:.c=.o)
OBJ_FEATURE = $(SRC_FEATURE:.c=.o)
OBJ_PROCESS = $(SRC_PROCESS:.c=.o)
OBJ_SCREEN = $(SRC_SCREEN:.c=.o)
OBJ_MAIN = $(SRC_MAIN:.c=.o)


NAME_LIB = libbig.a

CFLAGS = -g

NAME_HEADER = biglib.h

all: $(NAME_LIB)

$(NAME_LIB): $(OBJ_LIB) $(OBJ_FEATURE) $(OBJ_PROCESS) $(OBJ_SCREEN) $(OBJ_MAIN)
	ar rc $(NAME_LIB) $(OBJ_LIB)
	mv $(NAME_LIB) lib
	$(CC) -g -O0 -Wall -Wextra $(OBJ_FEATURE) $(OBJ_PROCESS) $(OBJ_SCREEN) $(OBJ_MAIN) $(CFLAGS) -I include -Llib -lbig -lncurses -o my_top

clean:
	rm -f $(OBJ_LIB) $(OBJ_FEATURE) $(OBJ_MAIN) $(OBJ_PROCESS) $(OBJ_SCREEN)

fclean: clean
	rm -f $(NAME_LIB)

re: fclean all

