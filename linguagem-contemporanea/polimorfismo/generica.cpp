// Tema 27 - Programacao generica (C++20): templates e concepts
#include <concepts>
#include <iostream>
#include <string>
#include <utility>
#include <vector>

template <std::totally_ordered T>                      // concept: exige que T seja comparavel (erro claro se nao for)
T maximo(T a, T b) { return a > b ? a : b; }           // argumentos avaliados UMA vez

template <typename T>
class Pilha {                                          // classe generica: um codigo, varios tipos
    std::vector<T> d_;
public:
    void push(T x) { d_.push_back(std::move(x)); }
    T pop() { T x = std::move(d_.back()); d_.pop_back(); return x; }
    bool vazia() const { return d_.empty(); }
};

constexpr unsigned long fat(unsigned n) { return n <= 1 ? 1 : n * fat(n - 1); }
static_assert(fat(5) == 120);

int main() {
    int i = 1;
    int m = maximo(i++, 0);
    std::cout << "maximo(i++,0): m=" << m << " i=" << i << " (correto: m=1 i=2)\n";
    std::cout << "maximo(1.5,2.5)=" << maximo(1.5, 2.5) << "\n";

    Pilha<int> pi;  pi.push(1); pi.push(2);
    Pilha<std::string> ps;  ps.push("a");
    std::cout << "Pilha<int>.pop()=" << pi.pop() << " Pilha<string>.pop()=" << ps.pop() << "\n";
    int p = 1, q = 2;
    std::swap(p, q);
    std::cout << "swap: p=" << p << " q=" << q << "\n";
    // maximo(1, 2.5);  // erro: deducao conflitante (int vs double): tipos checados
}
