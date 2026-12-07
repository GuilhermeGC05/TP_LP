// Tema 12 - Variaveis e constantes (C++20)
#include <iostream>

constexpr int TAM = 3;                // constante em tempo de compilacao, com tipo e escopo
constinit int global_init = 100;      // C++20: garante inicializacao constante (sem "static init order fiasco")

int soma_acumulada(int n) {
    static int total = 0;             // inicializacao thread-safe desde C++11
    total += n;
    return total;
}

int main() {
    const int c = 7;                  // em C++, const int inicializada com constante E expressao constante
    int v[c];                         // valido em C++ (em C89 seria invalido)
    int a = 1;
    int& r = a;                       // referencia: alias imutavel (nao pode ser "re-seated")
    r = 5;
    constexpr int quadrado = TAM * TAM;
    thread_local int por_thread = 0;  // tempo de vida: da thread

    std::cout << "sizeof(v)/sizeof(int)=" << sizeof(v) / sizeof(int) << " a=" << a
              << " quadrado=" << quadrado << " global_init=" << global_init
              << " por_thread=" << por_thread << "\n";
    std::cout << soma_acumulada(1) << " " << soma_acumulada(2) << " " << soma_acumulada(3) << "\n";
}
