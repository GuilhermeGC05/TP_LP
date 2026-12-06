#include <stdio.h>

static int f(void) { printf("f "); return 1; }
static int g(void) { printf("g "); return 2; }

int main(void)
{
    int a = 7, b = 2, c, r;
    unsigned int u = 1;
    int s = -1;

    printf("7/2=%d 7%%2=%d 7/2.0=%g\n", a / b, a % b, a / 2.0);
    printf("-7/2=%d -7%%2=%d (em C89 o arredondamento de / com negativos e definido pela implementacao)\n", -7 / 2, -7 % 2);

    printf("(3<4)=%d\n", 3 < 4);
    printf("curto-circuito: ");
    r = (1 || f());        
    r = (0 && g());        
    r = (1 && f());        
    printf("| r=%d\n", r);

    a = b = 5;
    c = (a = 3) + 1;
    printf("a=%d b=%d c=%d max(a,b)=%d\n", a, b, c, a > b ? a : b);

    printf("ordem de avaliacao de f()+g(): ");
    r = f() + g();
    printf("-> %d (a ordem impressa depende do compilador)\n", r);

    /* O compilador avisa (-Wsign-compare) */
    printf("(-1 < 1u) = %d  (-1 vira unsigned grande!)\n", s < u);
    return 0;
}
