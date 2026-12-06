/* Tema 27 - Programacao generica (C89): macros e void*. NAO ha generics/templates. */
#include <stdio.h>
#include <stddef.h>

#define MAX(a, b) ((a) > (b) ? (a) : (b))            /* generico por substituicao textual */

static void troca(void *a, void *b, size_t n)        /* generico por bytes: perde o sistema de tipos */
{
    unsigned char *x = (unsigned char *)a, *y = (unsigned char *)b, t;
    size_t i;
    for (i = 0; i < n; i++) { t = x[i]; x[i] = y[i]; y[i] = t; }
}

int main(void)
{
    int i = 1, m, p = 1, q = 2;
    double a = 1.5, b = 2.5;

    printf("MAX(3,4)=%d MAX(1.5,2.5)=%g (funciona p/ qualquer tipo comparavel)\n", MAX(3, 4), MAX(1.5, 2.5));
    m = MAX(i++, 0);                                 /* armadilha: argumento avaliado DUAS vezes */
    printf("MAX(i++,0): m=%d i=%d  (esperado m=1 i=2)\n", m, i);

    troca(&p, &q, sizeof(int));
    troca(&a, &b, sizeof(double));
    printf("troca: p=%d q=%d a=%g b=%g\n", p, q, a, b);
    /* troca(&p, &a, sizeof(int)); compila sem erro e embaralha tipos diferentes. */
    return 0;
}
