#include "matematica.h"
static int multiplica(int a, int b) { return a * b; }   /* ligacao INTERNA: invisivel fora desta unidade */
int mat_soma(int a, int b) { return a + b; }
int mat_quadrado(int x) { return multiplica(x, x); }
