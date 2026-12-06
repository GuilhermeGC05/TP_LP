// Temas 24 e 25 - Modularizacao e compilacao separada (C++20)
#include <iostream>
#include "geometria.hpp"
#include "matematica.hpp"

int main() {
    namespace m = matematica;                         // alias de namespace
    std::cout << "matematica::soma(2,3)=" << m::soma(2, 3) << " geometria::soma(2,3)=" << geometria::soma(2, 3)
              << " area_quadrado(5)=" << geometria::area_quadrado(5) << "\n";
}
