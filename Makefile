##
## EPITECH PROJECT, 2025
## Makefile
## File description:
## Create a makefile
##

SRC	=	lib/my/my_dec_to_hex_lowercase.c \
		lib/my/my_dec_to_hex_uppcase.c \
		lib/my/my_dec_to_oct.c \
		lib/my/my_float_to_int.c \
		lib/my/my_int_to_str.c \
		lib/my/my_put_nbr.c \
		lib/my/my_putchar.c \
		lib/my/my_putstr.c \
		lib/my/my_revstr.c \
		lib/my/my_science_number_caps.c \
		lib/my/my_science_number.c \
		lib/my/my_strlen.c \
		lib/my/pourcent_f.c \
		lib/my/unsign.c \
		lib/my/my_printf.c

OBJ		= 	$(SRC:.c=.o)

CC 		=	clang 	

NAME	=	libmy.a

TEST 	=	unit_tests

TEMP	=	lib/my/my_int_to_str.c \
			lib/my/my_science_number.c \
			lib/my/pourcent_f.c \
			lib/my/my_float_to_int.c \
			lib/my/unsign.c \
			lib/my/my_science_number_caps.c \
			lib/my/my_dec_to_hex_lowercase.c \
			lib/my/my_dec_to_hex_uppcase.c \
			lib/my/my_dec_to_oct.c

all:	$(NAME)

$(NAME):	$(OBJ)
		ar rc lib/my/$(NAME) $(OBJ)
		cp lib/my/my.h include

clean:
		rm -f $(OBJ)

fclean:		clean
		rm -f lib/my/$(NAME)

re: 		fclean all

unit_tests: fclean $(NAME)
		gcc -g3 -o $(TEST) *.c $(TEMP) tests/test_my_printf.c lib/my/libmy.a --coverage -lcriterion

tests_run:	unit_tests
		./unit_tests

gcovr: tests_run
		gcovr

mr_clean:
		find -name "#*#" -delete
		find -name "*~" -delete
		find -name "*.gcno" -delete
		find -name "*.gcda" -delete
		find -name "a.out" -delete
		find -name "unit_tests" -delete

debug:
	$(CC) $(SRC) my_printf.c