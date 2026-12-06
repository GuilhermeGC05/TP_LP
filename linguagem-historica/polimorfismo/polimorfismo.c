/* Tema 26 - Polimorfismo (C89): coercao, parametrico via void*, subtipo emulado com tabela de funcoes */
#include <stdio.h>
#include <stdlib.h>

struct Forma { double (*area)(const struct Forma *); const char *nome; };   /* "vtable" manual */
struct Circulo { struct Forma base; double r; };                           /* base como 1o membro */
struct Retangulo { struct Forma base; double w, h; };

static double area_circulo(const struct Forma *f)
{
    const struct Circulo *c = (const struct Circulo *)f;
    return 3.14159265 * c->r * c->r;
}
static double area_retangulo(const struct Forma *f)
{
    const struct Retangulo *r = (const struct Retangulo *)f;
    return r->w * r->h;
}

static int cmp_int(const void *a, const void *b) { return *(const int *)a - *(const int *)b; }

int main(void)
{
    struct Circulo c;
    struct Retangulo r;
    const struct Forma *formas[2];
    int i, v[3];
    double d;

    c.base.area = area_circulo;   c.base.nome = "circulo";   c.r = 1.0;
    r.base.area = area_retangulo; r.base.nome = "retangulo"; r.w = 2.0; r.h = 3.0;
    formas[0] = &c.base; formas[1] = &r.base;
    for (i = 0; i < 2; i++)                                  /* despacho dinamico feito a mao */
        printf("%s: area=%g\n", formas[i]->nome, formas[i]->area(formas[i]));

    d = 3;                                                   /* coercao int -> double */
    printf("coercao: d=%g ; 1/2=%d ; 1/2.0=%g\n", d, 1 / 2, 1 / 2.0);

    v[0] = 3; v[1] = 1; v[2] = 2;
    qsort(v, 3, sizeof(int), cmp_int);                       /* parametrico via void*: sem checagem de tipos */
    printf("qsort: %d %d %d\n", v[0], v[1], v[2]);
    return 0;
}
