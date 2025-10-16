/*
** EPITECH PROJECT, 2025
** disp_stdarg.c
** File description:
** Displays either a string, a int or a char.
*/
#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <stdio.h>
#include "../include/my.h"

void redirect_all_std(void)
{
    cr_redirect_stdout();
    cr_redirect_stderr();
}

Test(test_int, simple_string, .init = redirect_all_std)
{
    int nb = 21;

    my_printf("%i", nb);
    cr_assert_stdout_eq_str("21");
}

Test(test_string, simple_string, .init = redirect_all_std)
{
    char *str2 = "Epitech";

    my_printf("%s", str2);
    cr_assert_stdout_eq_str("Epitech");
}

Test(test_char, simple_string, .init = redirect_all_std)
{
    char c = 'c';

    my_printf("%c", c);
    cr_assert_stdout_eq_str("c");
}

Test(test_d, simple_string, .init = redirect_all_std)
{
    int bn = -2;

    my_printf("%d", bn);
    cr_assert_stdout_eq_str("-2");
}

Test(test_pourcent, simple_string, .init = redirect_all_std)
{
    my_printf("%%");
    cr_assert_stdout_eq_str("%");
}

Test(test_text, simple_string, .init = redirect_all_std)
{
    my_printf("coucou");
    cr_assert_stdout_eq_str("coucou");
}

Test(test_ASCII, simple_string, .init = redirect_all_std)
{
    int $c = 65;

    my_printf("%%c = '%c'\n", $c);
    cr_assert_stdout_eq_str("A");
}

Test(test_entier, simple_string, .init = redirect_all_std)
{
    int $n = 43951789;

    my_printf("%%d = '%d'\n", $n);
    cr_assert_stdout_eq_str("%d = '43951789'\n");
}

Test(test_notation_sci, simple_string, .init = redirect_all_std)
{
    int $n = 43951789;

    my_printf("%%e = '%e'\n", $n);
    cr_assert_stdout_eq_str("%e = '4.39518e+7'\n");
}

Test(test_rep_entier_pos, simple_string, .init = redirect_all_std)
{
    int $n = 43951789;

    my_printf("%%u = '%u'\n", $n);
    cr_assert_stdout_eq_str("%u = '43951789'\n");
}

Test(test_rep_entier_neg, simple_string, .init = redirect_all_std)
{
    int $u = -43951789;

    my_printf("%%u = '%u'\n", $u);
    cr_assert_stdout_eq_str("%u = '4251015507'\n");
}

Test(test_rep_float, simple_string, .init = redirect_all_std)
{
    int $n = 43951789;

    my_printf("%%f = '%f'\n", $n);
    cr_assert_stdout_eq_str("%f = '43951789.000000'\n");
}

Test(test_octal, simple_string, .init = redirect_all_std)
{
    int $n = 43951789;

    my_printf("%%o = '%o'\n", $n);
    cr_assert_stdout_eq_str("%o = '247523255'\n");
}

Test(test_hex_min, simple_string, .init = redirect_all_std)
{
    int $n = 43951789;

    my_printf("%%x = '%x'\n", $n);
    cr_assert_stdout_eq_str("%x = '29ea6ad'\n");
}

Test(test_hex_maj, simple_string, .init = redirect_all_std)
{
    int $n = 43951789;

    my_printf("%%X = '%X'\n", $n);
    cr_assert_stdout_eq_str("%X = '29EA6AD'\n");
}

Test(test_sign_pos, simple_string, .init = redirect_all_std)
{
    int $n = 43951789;

    my_printf("%%+d = '%+d'\n", $n);
    cr_assert_stdout_eq_str("%+d = '+43951789'\n");
}

Test(test_sign_neg, simple_string, .init = redirect_all_std)
{
    int $u = -43951789;

    my_printf("%%+d = '%+d'\n", $u); 
    cr_assert_stdout_eq_str("%+d = '-43951789'\n");
}

Test(test_chaine_standard, simple_string, .init = redirect_all_std)
{
    char *$s = "monkey";

    my_printf("[%s]\n",        $s); 
    cr_assert_stdout_eq_str("[monkey]\n");
}

Test(test_just_right_space, simple_string, .init = redirect_all_std)
{
    char *$s = "monkey";

    my_printf("[%10s]\n",      $s); 
    cr_assert_stdout_eq_str("[    monkey]\n");
}

Test(test_just_left_space, simple_string, .init = redirect_all_std)
{
    char *$s = "monkey";

    my_printf("[%010s]\n",     $s);
    cr_assert_stdout_eq_str("[0000monkey]\n");
}

Test(test_use_hash, simple_string, .init = redirect_all_std)
{
    char *$s = "monkey";

    my_printf("[%'#10s]\n",    $s);
    cr_assert_stdout_eq_str("[####monkey]\n");
}

Test(test_use_hash_arg, simple_string, .init = redirect_all_std)
{
    char *$s = "monkey";

    my_printf("[%'#*s]\n", 10, $s);
    cr_assert_stdout_eq_str("[####monkey]\n");
}

Test(test_just_right_arg, simple_string, .init = redirect_all_std)
{
    char *$t = "many monkeys";

    my_printf("[%10.9s]\n",    $t);
    cr_assert_stdout_eq_str("[ many monk]\n");
}

Test(test_just_left_arg, simple_string, .init = redirect_all_std)
{
    char *$t = "many monkeys";

    my_printf("[%-10.9s]\n",    $t);
    cr_assert_stdout_eq_str("[many monk ]\n");
}