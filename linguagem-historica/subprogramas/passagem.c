/* Tema 19 - Passagem de parametros (C89): SEMPRE por valor (copia) */
#include <stdio.h>

struct Grande { int dados[4]; };

void troca_valor(int a, int b) { int t = a; a = b; b = t; }          /* troca copias: sem efeito fora */
void troca_ptr(int *a, int *b) { int t = *a; *a = *b; *b = t; }      /* "referencia" simulada: copia-se o ENDERECO */

void zera(int v[], int n)                                            /* v e, na verdade, int* */
{
    int i;
    printf("  dentro de zera: sizeof(v) = %lu (tamanho do ponteiro, nao do vetor)\n", (unsigned long)sizeof(v));
    for (i = 0; i < n; i++) v[i] = 0;
}

void modifica_struct(struct Grande g) { g.dados[0] = 99; }          /* struct inteira e COPIADA */
void modifica_struct_ptr(struct Grande *g) { g->dados[0] = 99; }

int main(void)
{
    int x = 1, y = 2, v[3];
    struct Grande g;

    v[0] = 7; v[1] = 8; v[2] = 9;
    g.dados[0] = 1; g.dados[1] = 2; g.dados[2] = 3; g.dados[3] = 4;

    troca_valor(x, y);   printf("apos troca_valor: x=%d y=%d\n", x, y);
    troca_ptr(&x, &y);   printf("apos troca_ptr  : x=%d y=%d\n", x, y);

    printf("vetor de %lu bytes em main\n", (unsigned long)sizeof v);
    zera(v, 3);          printf("apos zera: v = %d %d %d (vetor e 'passado por referencia' por decaimento)\n", v[0], v[1], v[2]);

    modifica_struct(g);      printf("struct por valor : g.dados[0]=%d\n", g.dados[0]);
    modifica_struct_ptr(&g); printf("struct por ptr   : g.dados[0]=%d\n", g.dados[0]);
    return 0;
}
