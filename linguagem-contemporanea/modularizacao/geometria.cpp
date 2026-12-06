#include "geometria.hpp"
#include "matematica.hpp"
namespace geometria {
int soma(int a, int b) { return matematica::soma(a, b) + 1000; }
int area_quadrado(int lado) { return matematica::quadrado(lado); }
}
