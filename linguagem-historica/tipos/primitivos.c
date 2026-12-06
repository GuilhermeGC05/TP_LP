/* Tema 7 - Tipos primitivos (C89). Comparar com: bool, int, char, double em C++ */
#include <stdio.h>
#include <limits.h>
#include <float.h>

int main(void)
{
    int verdade = (3 > 2);
    printf("int   : %lu bytes, [%d, %d]\n", (unsigned long)sizeof(int), INT_MIN, INT_MAX);
    printf("long  : %lu bytes, [%ld, %ld]\n", (unsigned long)sizeof(long), LONG_MIN, LONG_MAX);
    printf("char  : %lu byte, [%d, %d], char e %s\n", (unsigned long)sizeof(char), CHAR_MIN, CHAR_MAX,
           CHAR_MIN < 0 ? "COM sinal (definido pela implementacao)" : "SEM sinal (definido pela implementacao)");
    printf("double: %lu bytes, DBL_MAX=%g, DBL_EPSILON=%g\n", (unsigned long)sizeof(double), DBL_MAX, DBL_EPSILON);
    /* C89 NAO tem tipo booleano: o resultado de (3>2) e um int. */
    printf("(3>2) = %d ; sizeof(3>2) = %lu  (tipo int)\n", verdade, (unsigned long)sizeof(3 > 2));
    printf("sizeof('a') = %lu  (em C, constante de caractere tem tipo int)\n", (unsigned long)sizeof('a'));
    return 0;
}
