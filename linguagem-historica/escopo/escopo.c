/* Tema 6 - Escopo estatico (lexico) em C89 */
#include <stdio.h>

int x = 1;                                  /* escopo de arquivo (global) */

void imprime(void) { printf("imprime: x = %d  (usa o x GLOBAL)\n", x); }

void chamador(void)
{
    int x = 2;                              /* esconde o x global so aqui dentro */
    printf("chamador: x local = %d\n", x);
    imprime();                              /* escopo ESTATICO: imprime ve o global, nao o x=2 do chamador */
}

int contador(void)
{
    static int c = 0;                       /* escopo local, tempo de vida de programa */
    return ++c;
}

int main(void)
{
    int x = 10;
    printf("main: x = %d\n", x);
    {
        int x = 20;
        printf("bloco interno: x = %d\n", x);
        {
            int x = 30;
            printf("bloco mais interno: x = %d\n", x);
        }
    }
    printf("main apos blocos: x = %d\n", x);
    chamador();
    contador();
    contador();
    printf("contador() = %d\n", contador());
    /* C nao tem funcoes aninhadas (padrao): escopo de funcao e plano. */
    return 0;
}
