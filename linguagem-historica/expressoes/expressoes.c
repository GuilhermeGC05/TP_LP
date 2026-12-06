/* Tema 14 - Expressoes (C89): aritmeticas, relacionais/logicas, atribuicao/condicional */
#include <stdio.h>

static int f(void) { printf("f "); return 1; }
static int g(void) { printf("g "); return 2; }

int main(void)
{
    int a = 7, b = 2, c, r;
    unsigned int u = 1;
    int s = -1;

    /* 1) aritmeticas */
    printf("7/2=%d 7%%2=%d 7/2.0=%g\n", a / b, a % b, a / 2.0);
    printf("-7/2=%d -7%%2=%d (em C89 o arredondamento de / com negativos e definido pela implementacao)\n", -7 / 2, -7 % 2);

    /* 2) relacionais e logicas: resultado e int; avaliacao em curto-circuito */
    printf("(3<4)=%d\n", 3 < 4);
    printf("curto-circuito: ");
    r = (1 || f());        /* f NAO e chamada */
    r = (0 && g());        /* g NAO e chamada */
    r = (1 && f());        /* f e chamada */
    printf("| r=%d\n", r);

    /* 3) atribuicao e condicional sao EXPRESSOES */
    a = b = 5;
    c = (a = 3) + 1;
    printf("a=%d b=%d c=%d max(a,b)=%d\n", a, b, c, a > b ? a : b);

    /* ordem de avaliacao dos operandos NAO e especificada */
    printf("ordem de avaliacao de f()+g(): ");
    r = f() + g();
    printf("-> %d (a ordem impressa depende do compilador)\n", r);

    /* conversoes aritmeticas usuais */
    /* O compilador avisa (-Wsign-compare): aviso ESPERADO neste experimento. */
    printf("(-1 < 1u) = %d  (-1 vira unsigned grande!)\n", s < u);
    return 0;
}
