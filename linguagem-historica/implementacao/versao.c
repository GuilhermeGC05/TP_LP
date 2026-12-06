/* Tema 3 - Implementacao: a LINGUAGEM (padrao) vs a IMPLEMENTACAO (gcc, clang...).
 * Compilar: gcc -std=c89 -pedantic -Wall -Wextra versao.c -o versao */
#include <stdio.h>

int main(void)
{
#ifdef __STDC_VERSION__
    printf("__STDC_VERSION__ = %ld\n", (long)__STDC_VERSION__);
#else
    printf("__STDC_VERSION__ nao definido -> C89/C90 (ISO/IEC 9899:1990)\n");
#endif
#ifdef __GNUC__
    printf("Implementacao: GCC/compatível %d.%d\n", __GNUC__, __GNUC_MINOR__);
#endif
    /* O padrao C89 NAO fixa estes tamanhos: dependem da implementacao/ABI. */
    printf("sizeof(int)=%lu sizeof(long)=%lu sizeof(void*)=%lu\n",
           (unsigned long)sizeof(int), (unsigned long)sizeof(long),
           (unsigned long)sizeof(void *));
    printf("Estrategia: compilacao AOT (fonte -> objeto -> executavel nativo)\n");
    return 0;
}
