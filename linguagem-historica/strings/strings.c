/* Tema 10 - Strings (C89): vetor de char terminado em '\0' */
#include <stdio.h>
#include <string.h>

int main(void)
{
    char a[16] = "ola";
    const char *lit = "literal";        /* literal: modifica-lo e comportamento indefinido */
    char utf8[] = "ação";               /* bytes na codificacao do fonte (UTF-8 no GCC) */
    char destino[8];
    size_t i;

    strcat(a, " mundo");                /* sem checagem de tamanho: o programador garante que cabe */
    printf("a=\"%s\" strlen=%lu sizeof=%lu\n", a, (unsigned long)strlen(a), (unsigned long)sizeof a);
    a[0] = 'O';                         /* vetor local e mutavel */
    printf("mutado: %s | literal: %s\n", a, lit);

    printf("\"%s\": strlen=%lu BYTES, sizeof=%lu (inclui '\\0'); bytes:", utf8,
           (unsigned long)strlen(utf8), (unsigned long)sizeof utf8);
    for (i = 0; i < strlen(utf8); i++) printf(" %02x", (unsigned char)utf8[i]);
    printf("\n");

    strncpy(destino, "abcdefghijk", sizeof destino - 1);
    destino[sizeof destino - 1] = '\0'; /* strncpy NAO garante o terminador: erro classico */
    printf("copia truncada: %s\n", destino);

    printf("strcmp(\"abc\",\"abd\") = %s0\n", strcmp("abc", "abd") < 0 ? "<" : ">=");
    printf("Comparar com == compararia ENDERECOS, nao conteudo.\n");
    return 0;
}
