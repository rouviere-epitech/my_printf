/*
** EPITECH PROJECT, 2025
** disp_stdarg.c
** File description:
** Displays either a string, a int or a char.
*/
#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <stdio.h>
#include "../lib/my/my.h"

void redirect_all_std(void)
{
    cr_redirect_stdout();
    cr_redirect_stderr();
}

//_____________________________________________________________________________

// Test %i

Test(test_int, simple_string, .init = redirect_all_std)
{
    int nb = 21;

    my_printf("%i", nb);
    cr_assert_stdout_eq_str("21");
}

Test(test_temp7, simple_string, .init = redirect_all_std)
{
    my_printf("%d\n", my_printf("%i ", -4567));
    cr_assert_stdout_eq_str("-4567 6\n");
}

//_____________________________________________________________________________

// Test %s 

Test(test_string, simple_string, .init = redirect_all_std)
{
    char *str2 = "Epitech";

    my_printf("%s", str2);
    cr_assert_stdout_eq_str("Epitech");
}

//_____________________________________________________________________________

// Test %c

Test(test_char, simple_string, .init = redirect_all_std)
{
    char c = 'c';

    my_printf("%c", c);
    cr_assert_stdout_eq_str("c");
}

Test(test_ASCII, simple_string, .init = redirect_all_std)
{
    int c = 65;

    my_printf("%%c = '%c'", c);
    cr_assert_stdout_eq_str("%c = 'A'");
}

//_____________________________________________________________________________

// Test %d

Test(test_d, simple_string, .init = redirect_all_std)
{
    int bn = -2;

    my_printf("%d", bn);
    cr_assert_stdout_eq_str("-2");
}

Test(test_entier, simple_string, .init = redirect_all_std)
{
    int n = 43951789;

    my_printf("%%d = '%d'", n);
    cr_assert_stdout_eq_str("%d = '43951789'");
}

Test(test_temp6, simple_string, .init = redirect_all_std)
{
    int n = 456;

    my_printf("%d\n", my_printf("%d ", n));
    cr_assert_stdout_eq_str("456 4\n");
}

//_____________________________________________________________________________

// Test %%

Test(test_pourcent, simple_string, .init = redirect_all_std)
{
    my_printf("%%");
    cr_assert_stdout_eq_str("%");
}

Test(test_temp8, simple_string, .init = redirect_all_std)
{
    my_printf("%d\n", my_printf("%% %c ", 'c'));
    cr_assert_stdout_eq_str("% c 4\n");
}

//_____________________________________________________________________________

// Test text

Test(test_text, simple_string, .init = redirect_all_std)
{
    my_printf("coucou");
    cr_assert_stdout_eq_str("coucou");
}

Test(test_temp1, simple_string, .init = redirect_all_std)
{
    my_printf("\n%i\n", my_printf("test :"));
    cr_assert_stdout_eq_str("test :\n6\n");
}

Test(test_temp2, simple_string, .init = redirect_all_std)
{
    my_printf("\n%i\n", my_printf("%c", 'c'));
    cr_assert_stdout_eq_str("c\n1\n");
}

Test(test_temp3, simple_string, .init = redirect_all_std)
{
    my_printf("\n%d\n", my_printf("test : %c", 'c'));
    cr_assert_stdout_eq_str("test : c\n8\n");
}

Test(test_temp4, simple_string, .init = redirect_all_std)
{
    my_printf("%d\n", my_printf(":%c   %c", 'c', 'r'));
    cr_assert_stdout_eq_str(":c   r6\n");
}

Test(test_temp5, simple_string, .init = redirect_all_std)
{
    my_printf("%d\n", my_printf(":%c   %s", 'c', "test"));
    cr_assert_stdout_eq_str(":c   test9\n");
}

Test(test_temp4567, simple_string, .init = redirect_all_std)
{
    my_printf("%d", my_printf("%t test : "));
    cr_assert_stdout_eq_str("% test : 9");
}

//_____________________________________________________________________________

// Test %e

Test(test_notation_sci, simple_string, .init = redirect_all_std)
{
    double n = 43951789;

    my_printf("%%e = '%e'", n);
    cr_assert_stdout_eq_str("%e = '4.3951789e+07'");
}

Test(test_notation_sci01, simple_string, .init = redirect_all_std)
{
    double n = 00.00001;

    my_printf("%%e = '%e'", n);
    cr_assert_stdout_eq_str("%e = '1.e-05'");
}

Test(test_notation_sci01567, simple_string, .init = redirect_all_std)
{
    double n = 00000.00001;

    my_printf("%%e = '%e'", n);
    cr_assert_stdout_eq_str("%e = '1.e-05'");
}

Test(test_notation_sci0561567, simple_string, .init = redirect_all_std)
{
    double n = -00000.00001;

    my_printf("%%e = '%e'", n);
    cr_assert_stdout_eq_str("%e = '-1.e-05'");
}

Test(test_notation_sci2, simple_string, .init = redirect_all_std)
{
    double n = -43951789;

    my_printf("%%e = '%e'", n);
    cr_assert_stdout_eq_str("%e = '-4.3951789e+07'");
}

Test(test_notation_sci3, simple_string, .init = redirect_all_std)
{
    double n = -43.789;

    my_printf("%%e = '%e'", n);
    cr_assert_stdout_eq_str("%e = '-4.3789e+01'");
}

Test(test_notation_sci4, simple_string, .init = redirect_all_std)
{
    double n = -4356.89;

    my_printf("%%e = '%e'", n);
    cr_assert_stdout_eq_str("%e = '-4.35689e+03'");
}

Test(test_notation_sci5, simple_string, .init = redirect_all_std)
{
    double n = 0.0043789;

    my_printf("%%e = '%e'", n);
    cr_assert_stdout_eq_str("%e = '4.3789e-03'");
}

Test(test_notation_sci6, simple_string, .init = redirect_all_std)
{
    double n = 0.0000043789;

    my_printf("%%e = '%e'", n);
    cr_assert_stdout_eq_str("%e = '4.3789e-06'");
}

Test(test_notation_sci7, simple_string, .init = redirect_all_std)
{
    double n = 3.01;

    my_printf("%%e = '%e'", n);
    cr_assert_stdout_eq_str("%e = '3.01e+00'");
}

Test(test_notation_sci8, simple_string, .init = redirect_all_std)
{
    double n = 3.0;

    my_printf("%%e = '%e'", n);
    cr_assert_stdout_eq_str("%e = '3.e+00'");
}

Test(test_notation_sci9, simple_string, .init = redirect_all_std)
{
    double n = 3.0;

    my_printf("%d", my_printf("%e ", n));
    cr_assert_stdout_eq_str("3.e+00 7");
}

Test(test_notation_scieyui, simple_string, .init = redirect_all_std)
{
    double n = 0;

    my_printf("%%e = '%e'", n);
    cr_assert_stdout_eq_str("%e = '0.000000e+00'");
}

Test(test_notation_sciefghrtyujk, simple_string, .init = redirect_all_std)
{
    double n = -0;

    my_printf("%%e = '%e'", n);
    cr_assert_stdout_eq_str("%e = '0.000000e+00'");
}

//_____________________________________________________________________________

// Test %E

Test(test_notation_SCI, simple_string, .init = redirect_all_std)
{
    double n = 43951789;

    my_printf("%%E = '%E'", n);
    cr_assert_stdout_eq_str("%E = '4.3951789E+07'");
}

Test(test_notation_SC456789I, simple_string, .init = redirect_all_std)
{
    double n = -40395.1789;

    my_printf("%d", my_printf("%%E = '%E' ", n));
    cr_assert_stdout_eq_str("%E = '-4.03951789E+04' 23");
}

Test(test_notation_SC456786789I, simple_string, .init = redirect_all_std)
{
    double n = -000.00403951789;

    my_printf("%d", my_printf("%%E = '%E' ", n));
    cr_assert_stdout_eq_str("%E = '-4.03951789E-03' 23");
}

Test(test_notation_SC456784567896789I, simple_string, .init = redirect_all_std)
{
    double n = -999.9999999;

    my_printf("%d", my_printf("%%E = '%E' ", n));
    cr_assert_stdout_eq_str("%E = '-9.99999999E+02' 23");
}

Test(test_notation_SC456786756789I, simple_string, .init = redirect_all_std)
{
    double n = -0000.009999999;

    my_printf("%d", my_printf("%%E = '%E' ", n));
    cr_assert_stdout_eq_str("%E = '-9.999999E-03' 21");
}

Test(test_notation_SCI567, simple_string, .init = redirect_all_std)
{
    double n = -43951789;

    my_printf("%%E = '%E'", n);
    cr_assert_stdout_eq_str("%E = '-4.3951789E+07'");
}

Test(test_notation_sci07561567, simple_string, .init = redirect_all_std)
{
    double n = -00000.00001;

    my_printf("%%E = '%E'", n);
    cr_assert_stdout_eq_str("%E = '-1.E-05'");
}

Test(test_notation_SCI2, simple_string, .init = redirect_all_std)
{
    double n = -43951789;

    my_printf("%%E = '%E'", n);
    cr_assert_stdout_eq_str("%E = '-4.3951789E+07'");
}

Test(test_notation_SCI3, simple_string, .init = redirect_all_std)
{
    double n = -43.789;

    my_printf("%%E = '%E'", n);
    cr_assert_stdout_eq_str("%E = '-4.3789E+01'");
}

Test(test_notation_SCI4, simple_string, .init = redirect_all_std)
{
    double n = -4356.89;

    my_printf("%%E = '%E'", n);
    cr_assert_stdout_eq_str("%E = '-4.35689E+03'");
}

Test(test_notation_SCI5, simple_string, .init = redirect_all_std)
{
    double n = 0.0043789;

    my_printf("%%E = '%E'", n);
    cr_assert_stdout_eq_str("%E = '4.3789E-03'");
}

Test(test_notation_SCI6, simple_string, .init = redirect_all_std)
{
    double n = 0.0000043789;

    my_printf("%%E = '%E'", n);
    cr_assert_stdout_eq_str("%E = '4.3789E-06'");
}

Test(test_notation_SCI7, simple_string, .init = redirect_all_std)
{
    double n = 3.01;

    my_printf("%%E = '%E'", n);
    cr_assert_stdout_eq_str("%E = '3.01E+00'");
}

Test(test_notation_sci10, simple_string, .init = redirect_all_std)
{
    double n = 3.0;

    my_printf("%d", my_printf("%E ", n));
    cr_assert_stdout_eq_str("3.E+00 7");
}

Test(test_notation_scieyuiy, simple_string, .init = redirect_all_std)
{
    double n = 0;

    my_printf("%%E = '%E'", n);
    cr_assert_stdout_eq_str("%E = '0.000000E+00'");
}

Test(test_notation_sciefghrtyujrrrk, simple_string, .init = redirect_all_std)
{
    double n = -0;

    my_printf("%%E = '%E'", n);
    cr_assert_stdout_eq_str("%E = '0.000000E+00'");
}

//_____________________________________________________________________________

// Test %u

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

Test(test_temp9, simple_string, .init = redirect_all_std)
{
    my_printf("%d\n", my_printf("%% %u ", 435));
    cr_assert_stdout_eq_str("% 435 6\n");
}

//_____________________________________________________________________________

// Test %x

Test(test_hex_min, simple_string, .init = redirect_all_std)
{
    int $n = 43951789;

    my_printf("%%x = '%x'\n", $n);
    cr_assert_stdout_eq_str("%x = '29ea6ad'\n");
}

Test(test_hex_min1, simple_string, .init = redirect_all_std)
{
    int $n = 43951789;

    my_printf("%d", my_printf("%x", $n));
    cr_assert_stdout_eq_str("29ea6ad7");
}

Test(test_temp001, simple_string, .init = redirect_all_std)
{
    my_printf("%x", my_printf("%xms     ", 0));
    cr_assert_stdout_eq_str("0ms     8");
}

//_____________________________________________________________________________

// Test %X

Test(test_hex_maj, simple_string, .init = redirect_all_std)
{
    int $n = 43951789;

    my_printf("%%X = '%X'\n", $n);
    cr_assert_stdout_eq_str("%X = '29EA6AD'\n");
}

Test(test_hex_min2, simple_string, .init = redirect_all_std)
{
    int $n = 43951789;

    my_printf("%d", my_printf("%X", $n));
    cr_assert_stdout_eq_str("29EA6AD7");
}

Test(test_temp0001, simple_string, .init = redirect_all_std)
{
    my_printf("%X", my_printf("%Xms     ", 0));
    cr_assert_stdout_eq_str("0ms     8");
}

//_____________________________________________________________________________

// Test %f

Test(test_rep_float1, simple_string, .init = redirect_all_std)
{
    double n = 1;

    my_printf("%%f = '%f'\n", n);
    cr_assert_stdout_eq_str("%f = '1.000000'\n");
}

Test(test_rep_float2, simple_string, .init = redirect_all_std)
{
    double n = 12;

    my_printf("%%f = '%f'\n", n);
    cr_assert_stdout_eq_str("%f = '12.000000'\n");
}

Test(test_rep_float3, simple_string, .init = redirect_all_std)
{
    double n = 123;

    my_printf("%%f = '%f'\n", n);
    cr_assert_stdout_eq_str("%f = '123.000000'\n");
}

Test(test_rep_float4, simple_string, .init = redirect_all_std)
{
    double n = 12.3;

    my_printf("%%f = '%f'\n", n);
    cr_assert_stdout_eq_str("%f = '12.300000'\n");
}

Test(test_rep_float5, simple_string, .init = redirect_all_std)
{
    double n = 12.3456;

    my_printf("%%f = '%f'\n", n);
    cr_assert_stdout_eq_str("%f = '12.345600'\n");
}

Test(test_rep_float6, simple_string, .init = redirect_all_std)
{
    double n = 12.345678;

    my_printf("%%f = '%f'\n", n);
    cr_assert_stdout_eq_str("%f = '12.345678'\n");
}

Test(test_rep_float7, simple_string, .init = redirect_all_std)
{
    double n = -12.345678;

    my_printf("%%f = '%f'\n", n);
    cr_assert_stdout_eq_str("%f = '-12.345678'\n");
}

Test(test_temp10, simple_string, .init = redirect_all_std)
{
    double n = 12.345678;

    my_printf("%d\n", my_printf("%f ", n));
    cr_assert_stdout_eq_str("12.345678 10\n");
}

Test(test_temp11, simple_string, .init = redirect_all_std)
{
    double n = 0;

    my_printf("%d\n", my_printf("%f ", n));
    cr_assert_stdout_eq_str("0.000000 9\n");
}


Test(test_temp12, simple_string, .init = redirect_all_std)
{
    double n = 1234;

    my_printf("%d\n", my_printf("%f ", n));
    cr_assert_stdout_eq_str("1234.000000 12\n");
}

Test(test_temp13, simple_string, .init = redirect_all_std)
{
    double n = 34.347;

    my_printf("%d\n", my_printf("%f ", n));
    cr_assert_stdout_eq_str("34.347000 10\n");
}

Test(test_temp14, simple_string, .init = redirect_all_std)
{
    double n = -34.347;

    my_printf("%f", n);
    cr_assert_stdout_eq_str("-34.347000");
}

Test(test_temp15, simple_string, .init = redirect_all_std)
{
    double n = 0;

    my_printf("%d", my_printf("%f ", n));
    cr_assert_stdout_eq_str("0.000000 9");
}

Test(test_temp16, simple_string, .init = redirect_all_std)
{
    double n = -0;

    my_printf("%d", my_printf("%f ", n));
    cr_assert_stdout_eq_str("0.000000 9");
}

//_____________________________________________________________________________

// Test %o

Test(test_octal, simple_string, .init = redirect_all_std)
{
    int n = 43951789;

    my_printf("%%o = '%o'\n", n);
    cr_assert_stdout_eq_str("%o = '247523255'\n");
}

Test(test_octal2, simple_string, .init = redirect_all_std)
{
    int n = 43951789;

    my_printf("%d\n", my_printf("%o ", n));
    cr_assert_stdout_eq_str("247523255 10\n");
}

Test(test_temp01, simple_string, .init = redirect_all_std)
{
    my_printf("%d", my_printf("%oms     ", 0));
    cr_assert_stdout_eq_str("0ms     8");
}

Test(test_octal3, simple_string, .init = redirect_all_std)
{
    int n = 43951789;

    my_printf("%%o = '%o'\n", n);
    cr_assert_stdout_eq_str("%o = '247523255'\n");
}

Test(test_octal3456789, simple_string, .init = redirect_all_std)
{
    char *mao = NULL;

    my_printf("%d", my_printf("%p ", mao));
    cr_assert_stdout_eq_str("(nil) 6");
}
