/* Tema 20 - Funcoes como valores (C89): ponteiros para funcao; SEM closures nem funcoes anonimas */
#include <stdio.h>
#include <stdlib.h>

int soma(int a, int b) { return a + b; }
int mult(int a, int b) { return a * b; }
int aplica(int (*op)(int, int), int a, int b) { return op(a, b); }

int cmp_desc(const void *pa, const void *pb)
{
    int x = *(const int *)pa, y = *(const int *)pb;
    return (x < y) - (x > y);
}

/* "Closure" manual: funcao + ambiente explicito (void*) */
struct Closure { int (*fn)(void *env, int x); void *env; };
int soma_com(void *env, int x) { return *(int *)env + x; }
int chama(struct Closure c, int x) { return c.fn(c.env, x); }

int main(void)
{
    int (*ops[2])(int, int);
    int v[5], i, k;
    struct Closure c;

    ops[0] = soma; ops[1] = mult;
    printf("aplica(soma,3,4)=%d aplica(mult,3,4)=%d\n", aplica(ops[0], 3, 4), aplica(ops[1], 3, 4));

    v[0] = 3; v[1] = 1; v[2] = 4; v[3] = 1; v[4] = 5;
    qsort(v, 5, sizeof(int), cmp_desc);              /* callback via ponteiro de funcao */
    printf("qsort desc:");
    for (i = 0; i < 5; i++) printf(" %d", v[i]);
    printf("\n");

    k = 10;
    c.fn = soma_com; c.env = &k;
    printf("closure manual (k=10): %d\n", chama(c, 5));
    k = 100;
    printf("closure manual (k=100, ambiente compartilhado por ponteiro): %d\n", chama(c, 5));
    return 0;
}
