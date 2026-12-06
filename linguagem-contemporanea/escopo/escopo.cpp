// Tema 6 - Escopo estatico em C++20: blocos, namespaces, init-statements e capturas de lambda
#include <iostream>

int x = 1;
namespace n { int x = 100; }

void imprime() { std::cout << "imprime: x = " << x << " (global; escopo estatico)\n"; }

void chamador() {
    int x = 2;
    std::cout << "chamador: x local = " << x << ", ::x = " << ::x << ", n::x = " << n::x << "\n";
    imprime();
}

int main() {
    int x = 10;
    std::cout << "main: x = " << x << "\n";
    {
        int x = 20;
        std::cout << "bloco: x = " << x << "\n";
    }
    chamador();

    if (int y = x * 2; y > 5)                 // C++17: y so existe dentro do if/else
        std::cout << "if-init: y = " << y << "\n";
    for (int i = 0; i < 2; ++i) std::cout << "i=" << i << " ";   // i so existe no for
    std::cout << "\n";

    int base = 7;
    auto f = [base](int v) { return v + base; };  // lambda: captura = amarracao explicita ao escopo envolvente
    base = 1000;                                  // nao afeta a copia capturada
    std::cout << "lambda f(1) = " << f(1) << " (base capturado por valor = 7)\n";
}
