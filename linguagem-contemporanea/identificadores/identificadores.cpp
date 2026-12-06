// Tema 5 - Identificadores e amarracoes (C++20)
#include <iostream>
#include <map>
#include <string>
#include <type_traits>

namespace app { int contador = 10; }          // namespace: evita colisao de identificadores

int main() {
    auto i = 42;                               // tipo INFERIDO em compilacao (continua estatico)
    auto d = 3.14;
    auto s = std::string("ola");
    static_assert(std::is_same_v<decltype(i), int>);
    static_assert(std::is_same_v<decltype(d), double>);

    std::map<std::string, int> m{{"a", 1}, {"b", 2}};
    for (const auto& [chave, valor] : m)       // structured binding: amarra 2 nomes a 1 objeto
        std::cout << chave << " -> " << valor << "\n";

    std::cout << "app::contador=" << app::contador << " i=" << i << " d=" << d << " s=" << s << "\n";
    std::cout << "Inferencia: o tipo ainda e fixado na compilacao, apenas nao precisa ser escrito.\n";
}
