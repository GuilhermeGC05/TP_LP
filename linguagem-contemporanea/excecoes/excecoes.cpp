// Tema 29 - Excecoes (C++20): throw/catch, desempilhamento com RAII, noexcept, alternativas sem excecao
#include <iostream>
#include <optional>
#include <stdexcept>
#include <string>

struct Guarda {
    const char* nome;
    explicit Guarda(const char* n) : nome(n) { std::cout << "  abre " << nome << "\n"; }
    ~Guarda() { std::cout << "  fecha " << nome << " (destrutor roda no desempilhamento)\n"; }
};

struct ErroNegocio : std::runtime_error {
    using std::runtime_error::runtime_error;
};

int divide(int a, int b) {
    Guarda g("recurso em divide");
    if (b == 0) throw ErroNegocio("divisao por zero");
    return a / b;
}

std::optional<int> converte(const std::string& s) noexcept {   // erro como VALOR, sem excecao
    try { return std::stoi(s); } catch (...) { return std::nullopt; }
}

int main() {
    try {
        std::cout << "tentando 10/0...\n";
        std::cout << divide(10, 0) << "\n";
    } catch (const ErroNegocio& e) {
        std::cout << "capturado ErroNegocio: " << e.what() << "\n";
    }

    try { std::stoi("abc"); }
    catch (const std::invalid_argument& e) { std::cout << "stoi invalido: " << e.what() << "\n"; }
    try { std::stoi("99999999999999999999"); }
    catch (const std::out_of_range& e) { std::cout << "stoi fora de faixa: " << e.what() << "\n"; }

    auto r = converte("42");
    auto s = converte("x");
    std::cout << "converte(\"42\")=" << *r << " ; converte(\"x\") tem valor? " << std::boolalpha << s.has_value() << "\n";
}
