/* Temas 17 e 18 - Subprogramas e parametros (C89) */
#include <stdio.h>
#include <stdarg.h>

void ola(void) { printf("ola (procedimento = funcao void)\n"); }

int quadrado(int n)                    /* n = parametro FORMAL */
{
    return n * n;
}

int potencia(int base, int exp)        /* sem valores default: o chamador DEVE passar todos */
{
    int r = 1;
    while (exp-- > 0) r *= base;
    return r;
}

double media(int n, ...)               /* numero variavel de argumentos: sem checagem de tipos */
{
    va_list ap;
    double soma = 0;
    int i;
    va_start(ap, n);
    for (i = 0; i < n; i++) soma += va_arg(ap, int);
    va_end(ap);
    return soma / n;
}

int main(void)
{
    ola();
    printf("quadrado(5)=%d   (5 e o parametro REAL/argumento)\n", quadrado(5));
    printf("potencia(2,10)=%d  (correspondencia apenas POSICIONAL)\n", potencia(2, 10));
    printf("media(3,10,20,30)=%g\n", media(3, 10, 20, 30));
    /* media(3, 10, 20, 30.0) compila e da lixo: va_arg(ap,int) le um double como int. */
    /* Nao ha parametros nomeados nem default; emula-se com structs ou macros. */
    return 0;
}
