// Temas 21-23 - TAD e encapsulamento em C++: classe com membros privados, RAII (sem destroi manual)
#include <iostream>
#include "pilha.hpp"

class Conta {
public:
    void deposita(double v) { if (v > 0) saldo_ += v; }
    double saldo() const { return saldo_; }
    friend void auditoria(const Conta&);              // friend: abre excecao CONTROLADA ao encapsulamento
private:
    double saldo_ = 0;
};
void auditoria(const Conta& c) { std::cout << "auditoria le saldo_ privado: " << c.saldo_ << "\n"; }

int main() {
    Pilha p(2);
    p.empilha(1);
    p.empilha(2);
    std::cout << "empilha 3: " << (p.empilha(3) ? "ok" : "recusado (cheia): invariante protegido") << "\n";
    auto x = p.desempilha();
    std::cout << "desempilhou " << *x << ", tamanho=" << p.tamanho() << "\n";

    Conta c;
    c.deposita(50);
    c.deposita(-10);                                  // rejeitado pelo invariante
    std::cout << "saldo=" << c.saldo() << "\n";
    auditoria(c);
}
