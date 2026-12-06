/* Temas 24 e 25 - Modularizacao e compilacao separada (C89) */
#include <stdio.h>
#include "matematica.h"
#include "geometria.h"

int main(void)
{
    printf("mat_soma(2,3)=%d mat_quadrado(4)=%d geo_area_quadrado(5)=%d\n",
           mat_soma(2, 3), mat_quadrado(4), geo_area_quadrado(5));
    return 0;
}
