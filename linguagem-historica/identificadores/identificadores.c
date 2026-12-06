/* Tema 5 - Identificadores e amarracoes (C89) */
#include <stdio.h>

extern int contador;          /* DECLARACAO: diz que existe, nao aloca */
int contador = 10;            /* DEFINICAO: aloca e amarra o endereco */

int soma(int a, int b);       /* declaracao (prototipo) */
int soma(int a, int b) { return a + b; }   /* definicao */

int main(void)
{
    int _valor = 1, Valor = 2, VALOR = 3;   /* case-sensitive: 3 identificadores distintos */
    double x = 3;                           /* amarracao de tipo ESTATICA e explicita; int->double por conversao */

    printf("_valor=%d Valor=%d VALOR=%d\n", _valor, Valor, VALOR);
    printf("contador=%d soma(2,3)=%d\n", contador, soma(2, 3));
    printf("x=%g (tipo double, escrito pelo programador: C nao infere tipos)\n", x);
    /* C89: so 31 caracteres iniciais sao significativos p/ identificadores internos
       e 6 (sem distincao de maiusculas) para externos -> restricao herdada de linkers antigos. */
    return 0;
}
