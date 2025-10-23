##
## EPITECH PROJECT, 2025
## Makefile
## File description:
## Create a makefile
##

SRC	=	lib/my/my_compute_power_rec.c \
		lib/my/my_compute_square_root.c \
		lib/my/my_find_prime_sup.c \
		lib/my/my_getnbr.c \
		lib/my/my_isneg.c \
		lib/my/my_is_prime.c \
		lib/my/my_putchar.c \
		lib/my/my_put_nbr.c \
		lib/my/my_putstr.c \
		lib/my/my_revstr.c \
		lib/my/my_showmem.c \
		lib/my/my_showstr.c \
		lib/my/my_show_world_array.c \
		lib/my/my_sort_int_array.c \
		lib/my/my_strcapitalize.c \
		lib/my/my_strcat.c \
		lib/my/my_strcmp.c \
		lib/my/my_strcpy.c \
		lib/my/my_str_isalpha.c \
		lib/my/my_str_islower.c \
		lib/my/my_str_isnum.c \
		lib/my/my_str_isprintable.c \
		lib/my/my_str_isupper.c \
		lib/my/my_strlen.c \
		lib/my/my_strlowcase.c \
		lib/my/my_strncat.c \
		lib/my/my_strncmp.c \
		lib/my/my_strncpy.c \
		lib/my/my_strstr.c \
		lib/my/my_strupcase.c \
		lib/my/my_swap.c \
		lib/my/my_int_to_str.c \
		lib/my/my_science_number.c \
		lib/my/pourcent_f.c \
		lib/my/my_float_to_int.c \
		lib/my/unsign.c \
		lib/my/my_science_number_caps.c \
		lib/my/my_dec_to_hex_lowercase.c \
		lib/my/my_dec_to_hex_uppcase.c \
		lib/my/my_dec_to_oct.c


OBJ		= 	$(SRC:.c=.o)

NAME	=	libmy.a

CC 		= 	gcc -g3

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
		cp lib/my/$(NAME) lib
		cp lib/my/$(NAME) ./
		cp lib/my/my.h include

clean:
		rm -f $(OBJ)

fclean:		clean
		rm lib/my/$(NAME)
		rm lib/$(NAME)

re: 		fclean all

unit_tests: fclean $(NAME)
		$(CC) -o $(TEST) *.c $(TEMP) tests/test_my_printf.c lib/libmy.a --coverage -lcriterion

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