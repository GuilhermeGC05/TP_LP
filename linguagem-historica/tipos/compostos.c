/* Tema 9 - Tipos compostos (C89): produto cartesiano, uniao, mapeamento, recursivo */
#include <stdio.h>

struct Ponto { double x; double y; };                 /* produto cartesiano */

enum Tipo { T_INT, T_REAL };
struct Valor {                                        /* uniao DISCRIMINADA feita a mao */
    enum Tipo tipo;
    union { int i; double d; } u;
};

struct No { int valor; struct No *prox; };            /* tipo recursivo (via ponteiro) */

static void mostra(const struct Valor *v)
{
    if (v->tipo == T_INT) printf("Valor int  = %d\n", v->u.i);
    else                  printf("Valor real = %g\n", v->u.d);
}

int main(void)
{
    struct Ponto p;
    int v[3];                                         /* mapeamento indice -> valor (sem checagem de limites) */
    struct Valor a, b;
    struct No n1, n2, *it;
    union { int i; float f; } pun;

    p.x = 1.5; p.y = 2.5;
    printf("Ponto(%g, %g) sizeof=%lu\n", p.x, p.y, (unsigned long)sizeof p);

    v[0] = 10; v[1] = 20; v[2] = 30;
    printf("v[1]=%d sizeof(v)=%lu\n", v[1], (unsigned long)sizeof v);

    a.tipo = T_INT;  a.u.i = 7;
    b.tipo = T_REAL; b.u.d = 2.5;
    mostra(&a); mostra(&b);

    pun.f = 1.0f;                                     /* a uniao NAO protege: le-se o mesmo armazenamento como int */
    printf("uniao float 1.0f lida como int = 0x%x (depende da implementacao em C89)\n", (unsigned)pun.i);

    n2.valor = 2; n2.prox = NULL;
    n1.valor = 1; n1.prox = &n2;
    printf("lista:");
    for (it = &n1; it != NULL; it = it->prox) printf(" %d", it->valor);
    printf("\n");
    return 0;
}
