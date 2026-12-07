// Tema 3 - Implementacao: C++ tambem e AOT, mas muito trabalho ocorre em tempo de compilacao.
// Compilar: g++ -std=c++20 -Wall -Wextra versao.cpp -o versao
#include <iostream>

constexpr long fatorial(int n) { return n <= 1 ? 1 : n * fatorial(n - 1); }

// Calculado pelo COMPILADOR: se falhar, nem gera executavel.
static_assert(fatorial(10) == 3628800, "fatorial avaliado em tempo de compilacao");

int main() {
    std::cout << "__cplusplus = " << __cplusplus << " (202002L = C++20)\n";
#ifdef __GNUC__
    std::cout << "Implementacao: GCC/compativel " << __GNUC__ << "." << __GNUC_MINOR__ << "\n";
#endif
    std::cout << "sizeof(int)=" << sizeof(int) << " sizeof(long)=" << sizeof(long)
              << " sizeof(void*)=" << sizeof(void*) << "\n";
    std::cout << "fatorial(10) = " << fatorial(10) << " (constexpr, resolvido na compilacao)\n";
    std::cout << "Estrategia: compilacao AOT + templates/constexpr (metaprogramacao em compile time)\n";
}
