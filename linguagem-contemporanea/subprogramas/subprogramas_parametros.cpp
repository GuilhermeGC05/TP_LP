// Temas 17 e 18 - Subprogramas e parametros (C++20)
#include <iostream>
#include <string>

int potencia(int base, int exp = 2) {              // valor DEFAULT
    int r = 1;
    while (exp-- > 0) r *= base;
    return r;
}

struct Opcoes {                                    // "parametros nomeados" via designated initializers (C++20)
    int largura = 80;
    bool borda = false;
    std::string titulo = "sem titulo";
};
void desenha(const Opcoes& o) {
    std::cout << "largura=" << o.largura << " borda=" << o.borda << " titulo=" << o.titulo << "\n";
}

auto soma_todos(auto... xs) { return (xs + ...); } // pacote de parametros: variadico com tipos CHECADOS (fold expression)

void imprime(int x) { std::cout << "imprime(int) " << x << "\n"; }
void imprime(double x) { std::cout << "imprime(double) " << x << "\n"; }

int main() {
    std::cout << "potencia(5)=" << potencia(5) << " potencia(2,10)=" << potencia(2, 10) << "\n";
    desenha({.largura = 120, .titulo = "relatorio"}); // nomeado (na ordem de declaracao)
    std::cout << "soma_todos(1,2,3)=" << soma_todos(1, 2, 3) << " ; (1,2.5)=" << soma_todos(1, 2.5) << "\n";
    imprime(1);
    imprime(1.5);
}
