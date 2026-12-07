// Tema 19 - Passagem de parametros (C++20): valor, referencia, const&, rvalue-ref/move
#include <iostream>
#include <string>
#include <utility>
#include <vector>

struct Rastreador {                                 // conta copias e movimentos
    static inline int copias = 0, movimentos = 0;
    Rastreador() = default;
    Rastreador(const Rastreador&) { ++copias; }
    Rastreador(Rastreador&&) noexcept { ++movimentos; }
};

void por_valor(Rastreador) {}
void por_ref_const(const Rastreador&) {}
void por_rvalue(Rastreador&&) {}
void troca_ref(int& a, int& b) { int t = a; a = b; b = t; }

int main() {
    int x = 1, y = 2;
    troca_ref(x, y);
    std::cout << "troca_ref: x=" << x << " y=" << y << "\n";

    Rastreador r;
    por_valor(r);                    // 1 copia
    std::cout << "por_valor(r)           -> copias=" << Rastreador::copias << " movs=" << Rastreador::movimentos << "\n";
    por_ref_const(r);                // 0 copias
    std::cout << "por_ref_const(r)       -> copias=" << Rastreador::copias << " movs=" << Rastreador::movimentos << "\n";
    por_valor(std::move(r));         // 1 movimento
    std::cout << "por_valor(std::move(r))-> copias=" << Rastreador::copias << " movs=" << Rastreador::movimentos << "\n";
    por_rvalue(std::move(r));        // 0 (so liga a referencia)
    std::cout << "por_rvalue(std::move(r))-> copias=" << Rastreador::copias << " movs=" << Rastreador::movimentos << "\n";

    std::vector<int> v(1000, 7);
    auto v2 = std::move(v);          // rouba o buffer, sem copiar 1000 ints
    std::cout << "apos move: v.size()=" << v.size() << " v2.size()=" << v2.size() << " (v ficou em estado valido mas nao especificado)\n";
}
