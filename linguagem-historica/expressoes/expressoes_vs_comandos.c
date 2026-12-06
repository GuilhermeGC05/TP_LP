/* Tema 16 - Expressoes x comandos (C89): o que produz valor? */
#include <stdio.h>

int main(void)
{
    int x = 5, y, z, i = 0, v;
    const char *s;
    int dados[4];

    dados[0] = 3; dados[1] = 2; dados[2] = 1; dados[3] = 0;

    y = z = x + 1;                       /* atribuicao e EXPRESSAO: produz o valor atribuido */
    printf("y=%d z=%d\n", y, z);

    s = (x > 3) ? "maior" : "menor";     /* ?: e expressao */
    printf("condicional: %s\n", s);

    while ((v = dados[i++]) != 0)        /* idioma: atribuicao dentro da condicao */
        printf("lido %d\n", v);

    z = (x++, x * 2);                    /* operador virgula: avalia o 1o, devolve o 2o */
    printf("virgula: z=%d x=%d\n", z, x);

    /* if/switch/while e blocos { } sao COMANDOS: nao produzem valor.
       int r = if (x > 3) { 1 } else { 2 };   -> erro de sintaxe em C
       int r = { 1 };                          -> idem */
    /* Armadilha: if (x = 0) compila (atribuicao e expressao) -> quase sempre bug de digitacao. */
    return 0;
}
