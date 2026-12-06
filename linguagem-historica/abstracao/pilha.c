#include <stdlib.h>
#include "pilha.h"

struct Pilha { int *dados; size_t topo; size_t cap; };   /* invariante: topo <= cap */

Pilha *pilha_cria(size_t capacidade)
{
    Pilha *p = (Pilha *)malloc(sizeof(Pilha));
    if (p == NULL) return NULL;
    p->dados = (int *)malloc(capacidade * sizeof(int));
    if (p->dados == NULL) { free(p); return NULL; }
    p->topo = 0; p->cap = capacidade;
    return p;
}
void pilha_destroi(Pilha *p) { if (p) { free(p->dados); free(p); } }
int pilha_empilha(Pilha *p, int x)
{
    if (p->topo == p->cap) return -1;
    p->dados[p->topo++] = x;
    return 0;
}
int pilha_desempilha(Pilha *p, int *saida)
{
    if (p->topo == 0) return -1;
    *saida = p->dados[--p->topo];
    return 0;
}
size_t pilha_tamanho(const Pilha *p) { return p->topo; }
