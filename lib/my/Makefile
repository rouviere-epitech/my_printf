##
## EPITECH PROJECT, 2025
## Makefile
## File description:
## Create a makefile
##

SRC	=	my_compute_power_rec.c \
		my_compute_square_root.c \
		my_find_prime_sup.c \
		my_getnbr.c \
		my_isneg.c \
		my_is_prime.c \
		my_putchar.c \
		my_put_nbr.c \
		my_putstr.c \
		my_revstr.c \
		my_showmem.c \
		my_showstr.c \
		my_show_world_array.c \
		my_sort_int_array.c \
		my_strcapitalize.c \
		my_strcat.c \
		my_strcmp.c \
		my_strcpy.c \
		my_str_isalpha.c \
		my_str_islower.c \
		my_str_isnum.c \
		my_str_isprintable.c \
		my_str_isupper.c \
		my_strlen.c \
		my_strlowcase.c \
		my_strncat.c \
		my_strncmp.c \
		my_strncpy.c \
		my_strstr.c \
		my_strupcase.c \
		my_swap.c \
		my_int_to_str.c \
		my_science_number.c

OBJ		= 	$(SRC:.c=.o)

NAME	=	libmy.a

CC 		= 	gcc

TEST 	=	unit_tests

all:	$(NAME)

$(NAME):	$(OBJ)
		ar rc $(NAME) $(OBJ)
		cp $(NAME) ./../
		cp my.h ./../../include

clean:
		rm -f $(OBJ)

fclean:		clean
		rm $(NAME)
		rm ./../$(NAME)

re: 		fclean all

unit_tests: fclean $(NAME)
		cd ../../ && rm -f unit_tests || rm -f *.gcda || rm -f unit_tests *.gcno
		cd ../../ && $(CC) -o $(TEST) *.c tests/test_my_printf.c lib/libmy.a --coverage -lcriterion

tests_run:	unit_tests
		cd ../../ && ./unit_tests
		cd ../../ && gcovr

auto_tests: $(NAME)
		cd ../../ && rm -f unit_tests || rm -f *.gcda || rm -f unit_tests *.gcno
		cd ../../ && $(CC) -o $(TEST) *.c tests/test_my_printf.c lib/libmy.a --coverage -lcriterion	
		cd ../../ && ./unit_tests
		cd ../../ && gcovr