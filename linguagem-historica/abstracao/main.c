/* Temas 21-23 - TAD e encapsulamento em C: tipo opaco + funcoes */
#include <stdio.h>
#include "pilha.h"

int main(void)
{
    Pilha *p = pilha_cria(2);
    int x;
    pilha_empilha(p, 1);
    pilha_empilha(p, 2);
    printf("empilha 3: %s\n", pilha_empilha(p, 3) == 0 ? "ok" : "recusado (cheia): invariante protegido");
    pilha_desempilha(p, &x);
    printf("desempilhou %d, tamanho=%lu\n", x, (unsigned long)pilha_tamanho(p));
    pilha_destroi(p);
    return 0;
}
