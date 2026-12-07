/* Experimento NEGATIVO: vazamento de memoria. Rodar via scripts/negativos.sh (AddressSanitizer/LeakSanitizer). */
#include <stdlib.h>

int main(void)
{
    int *p = (int *)malloc(100 * sizeof(int));
    p[0] = 1;
    return 0;                                      /* sem free */
}
