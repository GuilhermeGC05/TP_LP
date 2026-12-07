// Tema 15 - Comandos (C++20)
#include <iostream>
#include <map>
#include <string>
#include <vector>

int main() {
    int n = 3;
    if (int r = n * 2; r > 5) std::cout << "if com init: r=" << r << "\n";

    switch (n) {
    case 3: std::cout << "case 3 ... ";
        [[fallthrough]];                    // fallthrough agora e EXPLICITO (o compilador avisa se esquecer)
    case 4: std::cout << "case 4\n"; break;
    default: std::cout << "default\n";
    }

    std::vector<int> v{1, 2, 3, 4};
    int soma = 0;
    for (int x : v) soma += x;              // range-for: sem indice, sem erro de limite
    std::cout << "range-for: soma=" << soma << "\n";

    std::map<std::string, int> m{{"a", 1}, {"b", 2}};
    for (const auto& [k, val] : m) std::cout << k << "=" << val << " ";
    std::cout << "\n";

    int i = 3;
    while (i > 0) std::cout << "while i=" << i-- << "\n";
    do { std::cout << "do-while\n"; } while (false);
    // goto existe, mas RAII (destrutores) dispensa o padrao de "goto limpeza".
}
