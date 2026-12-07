// Tema 9 - Tipos compostos (C++20): struct, tuple, variant (uniao segura), array/map, recursivo
#include <array>
#include <iostream>
#include <map>
#include <memory>
#include <optional>
#include <string>
#include <tuple>
#include <variant>

struct Ponto { double x; double y; };                     // produto cartesiano

struct No {                                               // tipo recursivo com posse explicita
    int valor;
    std::unique_ptr<No> prox;
};

int main() {
    Ponto p{1.5, 2.5};
    std::tuple<int, std::string> t{7, "sete"};            // produto anonimo
    std::cout << "Ponto(" << p.x << ", " << p.y << ") tuple=(" << std::get<0>(t) << "," << std::get<1>(t) << ")\n";

    std::variant<int, double, std::string> v = 2.5;       // uniao DISCRIMINADA e segura
    std::visit([](const auto& x) { std::cout << "variant guarda: " << x << "\n"; }, v);
    try {
        (void)std::get<int>(v);                           // tipo errado -> excecao, nao UB
    } catch (const std::bad_variant_access& e) {
        std::cout << "acesso errado ao variant detectado: " << e.what() << "\n";
    }

    std::array<int, 3> arr{10, 20, 30};                   // mapeamento indice->valor
    std::map<std::string, int> idade{{"ana", 20}, {"rui", 31}};   // mapeamento chave->valor
    std::cout << "arr.at(1)=" << arr.at(1) << " idade[rui]=" << idade["rui"] << "\n";
    try { (void)arr.at(5); } catch (const std::out_of_range&) { std::cout << "at(5): fora dos limites detectado\n"; }

    std::optional<int> talvez;                            // "valor ou nada" sem ponteiro nulo
    std::cout << "optional vazio? " << std::boolalpha << !talvez.has_value() << "\n";

    No n1{1, std::make_unique<No>(No{2, nullptr})};
    std::cout << "lista:";
    for (const No* it = &n1; it; it = it->prox.get()) std::cout << ' ' << it->valor;
    std::cout << "\n";
}
