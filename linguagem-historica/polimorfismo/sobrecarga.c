/* Tema 28 - Sobrecarga (C89): NAO existe sobrecarga definida pelo usuario */
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(void)
{
    /* Mesma ideia, nomes diferentes por tipo: */
    printf("abs(-3)=%d labs(-3L)=%ld fabs(-3.5)=%g\n", abs(-3), labs(-3L), fabs(-3.5));
    /* Operadores nativos sao sobrecarregados PELA LINGUAGEM (+ serve p/ int e double), mas o usuario nao pode
       definir '+' para um struct. Para somar vetores: funcao com nome proprio. */
    printf("1+2=%d 1+2.5=%g (operador nativo sobrecarregado pela propria linguagem)\n", 1 + 2, 1 + 2.5);
    return 0;
}
