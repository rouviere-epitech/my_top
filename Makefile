##
## EPITECH PROJECT, 2025
## Makefile
## File description:
## Create a makefile
##

SRC			= lib/my/size.c \
			src/error_handling.c \
			src/free.c \
			src/tokenizer.c \
			src/parse.c \
			src/isfloat.c \
			src/isnum.c \
			my_top.c

NAME		=	my_top
OBJ			=	$(SRC:.c=.o)
CC			=	epiclang
DEBUG_FLAG	=	-g3
CFLAGS		=	-Wall -Wextra

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) -o $@ $?

clean:		
	$(RM) $(OBJ)
	@echo "\033[35m.o file are deleted\033[0m"

fclean:	clean
	$(RM) $(NAME)
	@echo "\033[35mBin is deleted\033[0m"

re:	fclean all

debug: $(NAME)

%.o: %.c
	@echo "\033[33mCompiling $@\033[0m"
	$(CC) -c $(CFLAGS) $? -o $@
	@echo "\033[32mCompiled $@\n\033[0m"
