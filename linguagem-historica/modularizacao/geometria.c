#include "geometria.h"
#include "matematica.h"
static int multiplica(int a, int b) { return a * b; }   /* mesmo nome do outro modulo: sem conflito por ser static */
int geo_area_quadrado(int lado) { return multiplica(lado, lado) + mat_soma(0, 0); }
