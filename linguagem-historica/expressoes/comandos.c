/* Tema 15 - Comandos (C89): selecao, iteracao, desvio */
#include <stdio.h>

int main(void)
{
    int i, soma = 0, n = 3;

    /* selecao (o aviso -Wimplicit-fallthrough abaixo e ESPERADO: o C89 nao tem como marcar fallthrough intencional) */
    if (n > 2) printf("n > 2\n"); else printf("n <= 2\n");
    switch (n) {
    case 3: printf("case 3 ... ");     /* sem break: CAI para o proximo case (fallthrough) */
    case 4: printf("case 4\n"); break;
    default: printf("default\n");
    }

    /* iteracao */
    for (i = 1; i <= 4; i++) soma += i;
    printf("for: soma=%d\n", soma);
    i = 3;
    while (i > 0) printf("while i=%d\n", i--);
    do { printf("do-while executa ao menos 1 vez\n"); } while (0);

    /* desvio: break/continue/goto (padrao de limpeza de erros em C) */
    for (i = 0; i < 5; i++) { if (i == 1) continue; if (i == 3) break; printf("i=%d\n", i); }
    if (n == 3) goto limpeza;
    printf("nao imprime\n");
limpeza:
    printf("goto limpeza: forma classica de liberar recursos em C\n");
    return 0;
}
