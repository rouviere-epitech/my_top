#
## EPITECH PROJECT, 2026
## Makefile
## File description:
## Create a makefile
##

NAME = my_top

CC	=	epiclang
CFLAGS = -W -Wall -Wextra -Iinclude
LDFLAGS = -lncurses
SRC			= lib/my/size.c \
			src/error_handling.c \
			src/free.c \
			src/parse.c \
			src/isfloat.c \
			src/isnum.c \
			my_top.c \
			lib/my_getloadavg.c \
			lib/get_current_time.c \
			src/my_get_uptime.c \
			lib/print_time.c \
			lib/count_users.c \
			src/ncurses_part.c \
			src/my_mem_get_info.c \
			src/print_ncurses.c \
			src/get_tasks.c \
			src/get_cpu_info.c
			src/get_cpu_info.c \
			src/all_data_type.c

OBJ = 	$(SRC:.c=.o)
all: $(NAME)

$(NAME): $(OBJ)
	$(CC) -o $@ $(OBJ) $(LDFLAGS)

clean:
	$(RM) $(OBJ)
	@printf "\033[35m.o file are deleted\033[0m\n"

fclean:	clean
	$(RM) $(NAME)
	@printf "\033[35mBin is deleted\033[0m\n"

re:	fclean all

debug: $(NAME)

%.o: %.c
	@printf "\033[32mCompiling $@\033[0m\n"
	$(CC) -c $(CFLAGS) $< -o $@
	@printf "\033[32mCompiled $@\n\033[0m\n"

.PHONY: all clean fclean re