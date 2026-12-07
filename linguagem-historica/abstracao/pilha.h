#ifndef PILHA_H
#define PILHA_H
#include <stddef.h>

typedef struct Pilha Pilha;            /* tipo OPACO: o cliente nao ve os campos */

Pilha *pilha_cria(size_t capacidade);
void pilha_destroi(Pilha *p);
int pilha_empilha(Pilha *p, int x);    /* 0 = ok, -1 = cheia */
int pilha_desempilha(Pilha *p, int *saida);  /* 0 = ok, -1 = vazia */
size_t pilha_tamanho(const Pilha *p);
#endif
