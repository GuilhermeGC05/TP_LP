/* Experimento NEGATIVO (nao roda em run_all): use-after-free.
 * Executar com: scripts/negativos.sh (compila com -fsanitize=address) */
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int *p = (int *)malloc(sizeof(int));
    *p = 1;
    free(p);
    printf("%d\n", *p);        /* ponteiro pendente: compila sem erro nem aviso */
    return 0;
}
