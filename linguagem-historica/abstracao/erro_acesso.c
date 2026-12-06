/* Experimento NEGATIVO: NAO compila. Tipo opaco impede acessar campos. */
#include "pilha.h"
int main(void)
{
    Pilha *p = pilha_cria(2);
    return (int)p->topo;     /* erro: dereferencing pointer to incomplete type */
}
