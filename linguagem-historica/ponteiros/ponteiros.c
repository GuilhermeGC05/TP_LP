/* Tema 11 - Ponteiros (C89) */
#include <stdio.h>

int dobra(int x) { return 2 * x; }

int main(void)
{
    int v[4], i, x = 5;
    int *p;
    int (*fp)(int);
    void *vp;

    for (i = 0; i < 4; i++) v[i] = (i + 1) * 10;
    p = v;                                         /* o nome do array decai para ponteiro */
    printf("*p=%d *(p+2)=%d p[3]=%d\n", *p, *(p + 2), p[3]);
    printf("(p+1)-p = %ld elemento(s); em bytes = %ld\n", (long)((p + 1) - p), (long)((char *)(p + 1) - (char *)p));
    printf("sizeof(int*)=%lu\n", (unsigned long)sizeof(int *));

    vp = &x;                                       /* void*: sem informacao de tipo; o programador reinterpreta */
    printf("via void*: %d\n", *(int *)vp);

    fp = dobra;                                    /* ponteiro para funcao */
    printf("fp(21)=%d\n", fp(21));

    p = NULL;
    printf("p == NULL? %s  (desreferenciar seria comportamento indefinido)\n", p == NULL ? "sim" : "nao");
    /* Nada impede: p = v + 100; *p = 0;  -> compila, e quebra em execucao (ou pior, nao quebra). */
    return 0;
}
