##
## EPITECH PROJECT, 2025
## Makefile
## File description:
## Create a makefile
##

SRC 	= 	lib/my/check_password.c \
			lib/my/my_exec.c \
			lib/my/flags.c \
			lib/my/get_shadow.c \
			lib/my/my_strlen.c \
			lib/my/hide_password.c \
			lib/my/try_password.c \
			lib/my/user.c \
			lib/my/get_user.c \
			lib/my/check_sudoers.c \
			lib/my/check_user_group.c

OBJ		= 	$(SRC:.c=.o)

CC 		=	epiclang -g3 -Wall -Wextra

BIN		= 	my_sudo

all:
		$(CC) -o $(BIN) my_sudo.c -lcrypt $(SRC) -I include

clean:
		rm -f $(OBJ)

fclean:		clean
		rm -f $(BIN)

re: 		fclean all
