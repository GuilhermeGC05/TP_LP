/* Experimento: MESMO arquivo compilado como C89 e como C++20.
 *   gcc -std=c89 -pedantic diferencas_sutis.c -o dif_c
 *   g++ -x c++ -std=c++20 diferencas_sutis.c -o dif_cpp
 * Mostra que C++ NAO e um superconjunto estrito de C. */
#include <stdio.h>

int main(void)
{
#ifdef __cplusplus
    printf("Compilado como C++\n");
#else
    printf("Compilado como C\n");
#endif
    printf("sizeof('a')    = %lu\n", (unsigned long)sizeof('a'));       /* C: 4 (int) | C++: 1 (char) */
    printf("sizeof(1 == 1) = %lu\n", (unsigned long)sizeof(1 == 1));    /* C: 4 (int) | C++: 1 (bool) */
    {
        const int n = 3;
#ifdef __cplusplus
        int v[n];                         /* valido em C++: const int com inicializador constante */
        printf("vetor de n=%d elementos: valido em C++\n", (int)(sizeof v / sizeof v[0]));
#else
        printf("n=%d: em C89, 'int v[n]' seria erro (n nao e expressao constante)\n", n);
#endif
    }
    /* Tambem diferem (nao imprimiveis):
       - void *p = malloc(4); int *q = p;   valido em C, ERRO em C++ (exige cast)
       - int f();   em C = "parametros nao especificados"; em C++ = "sem parametros"
       - palavras reservadas de C++ (class, new, template...) sao identificadores validos em C */
    return 0;
}
