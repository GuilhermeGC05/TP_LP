/* Sem encapsulamento: o cliente quebra o invariante (0 <= topo <= 3) porque o struct e publico. */
#include <stdio.h>

struct PilhaAberta { int dados[3]; int topo; };

int main(void)
{
    struct PilhaAberta p;
    p.topo = 0;
    p.topo = -5;                                    /* nada impede */
    printf("topo=%d (invariante 0<=topo<=3 violado; proxima operacao teria comportamento indefinido)\n", p.topo);
    return 0;
}
