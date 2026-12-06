/* Tema 12 - Variaveis e constantes (C89) */
#include <stdio.h>

#define MAX 5                   /* constante simbolica: substituicao textual do pre-processador (sem tipo, sem escopo) */
enum { TAM = 3 };               /* constante inteira "de verdade" usavel em tamanhos de array */

static int global_estatica = 100;   /* tempo de vida: toda a execucao */

int soma_acumulada(int n)
{
    static int total = 0;       /* escopo local, tempo de vida estatico */
    total += n;
    return total;
}

int main(void)
{
    const int c = 7;            /* somente leitura, mas NAO e expressao constante em C89 */
    int v[TAM];                 /* ok: TAM e constante de enumeracao */
    int a = 1;                  /* duracao automatica: vive na pilha ate fechar o bloco */
    int i;

    /* int w[c];  -> invalido em C89: c nao e expressao constante */
    for (i = 0; i < TAM; i++) v[i] = i * MAX;
    printf("c=%d MAX=%d v[2]=%d a=%d global=%d\n", c, MAX, v[2], a, global_estatica);

    printf("soma_acumulada(1)=%d\n", soma_acumulada(1));
    printf("soma_acumulada(2)=%d\n", soma_acumulada(2));
    printf("soma_acumulada(3)=%d\n", soma_acumulada(3));
    /* Modificar 'c' por um cast de ponteiro e comportamento indefinido; ler variavel nao inicializada
       tambem (valor indeterminado). O compilador NAO e obrigado a avisar. */
    return 0;
}
