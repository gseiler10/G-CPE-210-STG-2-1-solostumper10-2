##
## EPITECH PROJECT, 2025
## G-PSU-100-STG-1-1-mytop-8
## File description:
## Makefile
##

SRC	=	main.c	\

OBJ	=	main.o	\

NAME =	hidenp

CFLAGS	=	-W -Wall -Wextra -I./include -g

all:	exe

$(OBJ):	$(SRC)
	epiclang -c $(SRC)

exe:	$(OBJ)
	epiclang -o $(NAME) $(OBJ) $(LDFLAGS) -g -Wall
clean:
	rm -f $(OBJ)

fclean:	clean
	rm -f $(NAME)

re:	fclean all

.PHONY:	all clean fclean re

