// Tema 11 - Ponteiros e referencias (C++20)
#include <iostream>
#include <memory>
#include <optional>
#include <span>
#include <vector>

int dobra(int x) { return 2 * x; }

void soma_um(int& r) { r += 1; }                  // referencia: sem nullptr, sem aritmetica

int soma(std::span<const int> s) {                // span = (ponteiro, tamanho): seguro e leve
    int t = 0;
    for (int x : s) t += x;
    return t;
}

int main() {
    int v[4] = {10, 20, 30, 40};
    int* p = v;
    std::cout << "*(p+2)=" << *(p + 2) << " (ponteiros crus continuam existindo em C++)\n";

    int x = 5;
    soma_um(x);
    std::cout << "x apos soma_um = " << x << "\n";

    auto u = std::make_unique<int>(42);           // posse unica; libera sozinho
    std::cout << "unique_ptr = " << *u << "\n";
    auto u2 = std::move(u);                       // transfere a posse
    std::cout << "apos move, u e nulo? " << std::boolalpha << (u == nullptr) << "\n";

    auto s = std::make_shared<int>(7);
    auto s2 = s;
    std::cout << "shared use_count = " << s.use_count() << "\n";

    std::optional<int> talvez = std::nullopt;
    std::cout << "optional tem valor? " << talvez.has_value() << "\n";

    std::vector<int> vec{1, 2, 3};
    std::cout << "soma via span = " << soma(vec) << "\n";

    int (*fp)(int) = dobra;
    std::cout << "fp(21)=" << fp(21) << "\n";
    // int& r = *static_cast<int*>(nullptr);  // referencia nula = UB: a garantia e de convencao, nao de hardware
}
