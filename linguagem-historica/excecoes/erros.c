/* Tema 29 - Tratamento de erros (C89): codigos de retorno, errno, setjmp/longjmp, assert */
#include <assert.h>
#include <errno.h>
#include <setjmp.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static jmp_buf ponto;

static int divide(int a, int b)
{
    if (b == 0) longjmp(ponto, 1);          /* "lanca": salta para o setjmp, SEM desfazer recursos intermediarios */
    return a / b;
}

int main(void)
{
    FILE *f;
    char *fim;
    long n;

    f = fopen("arquivo_inexistente.txt", "r");
    if (f == NULL) printf("fopen falhou: errno=%d (%s)\n", errno, strerror(errno));

    errno = 0;
    n = strtol("99999999999999999999", &fim, 10);
    if (errno == ERANGE) printf("strtol: overflow sinalizado por errno=ERANGE (n=%ld)\n", n);

    if (setjmp(ponto) == 0) {
        printf("tentando 10/0...\n");
        printf("%d\n", divide(10, 0));
    } else {
        printf("recuperado via longjmp (nenhum destrutor/limpeza automatica)\n");
    }

    assert(1 + 1 == 2);                      /* verificacao de bugs (desligada com -DNDEBUG) */
    printf("Ignorar o valor de retorno nao gera erro: o erro some silenciosamente.\n");
    return 0;
}
