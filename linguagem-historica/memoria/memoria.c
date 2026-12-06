/* Tema 13 - Gerenciamento de memoria (C89): pilha, heap, malloc/free manual */
#include <stdio.h>
#include <stdlib.h>

int global = 1;                                    /* segmento de dados */

int main(void)
{
    int local = 2;                                 /* pilha */
    int *heap, *v, *tmp;
    size_t i;

    heap = (int *)malloc(sizeof(int));             /* heap: responsabilidade do programador */
    if (heap == NULL) return 1;
    *heap = 3;
    printf("global @%p | pilha @%p | heap @%p (enderecos variam: ASLR)\n",
           (void *)&global, (void *)&local, (void *)heap);

    v = (int *)calloc(5, sizeof(int));             /* zera a memoria */
    if (v == NULL) { free(heap); return 1; }
    for (i = 0; i < 5; i++) v[i] = (int)i;
    tmp = (int *)realloc(v, 10 * sizeof(int));     /* padrao: guardar em tmp, senao vaza se falhar */
    if (tmp == NULL) { free(v); free(heap); return 1; }
    v = tmp;
    printf("v[4] apos realloc = %d\n", v[4]);

    free(v);
    free(heap);
    printf("liberado manualmente; esquecer free = vazamento, free duplo = comportamento indefinido\n");
    return 0;
}
