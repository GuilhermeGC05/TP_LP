// Tema 20 - Funcoes como valores (C++20): lambdas, closures, std::function
#include <algorithm>
#include <functional>
#include <iostream>
#include <vector>

int soma(int a, int b) { return a + b; }

auto make_contador() {                              // devolve uma closure com estado proprio
    return [n = 0]() mutable { return ++n; };
}

int main() {
    std::function<int(int, int)> op = soma;          // apaga o tipo: aceita funcao, lambda, functor
    std::cout << "op(3,4)=" << op(3, 4) << "\n";
    op = [](int a, int b) { return a * b; };         // funcao anonima
    std::cout << "op(3,4) apos trocar=" << op(3, 4) << "\n";

    std::vector<int> v{3, 1, 4, 1, 5};
    std::sort(v.begin(), v.end(), [](int a, int b) { return a > b; });
    std::cout << "sort desc:";
    for (int x : v) std::cout << ' ' << x;
    std::cout << "\n";

    int k = 10;
    auto por_valor = [k](int x) { return k + x; };   // copia k
    auto por_ref = [&k](int x) { return k + x; };    // referencia k
    k = 100;
    std::cout << "captura por valor=" << por_valor(5) << " ; por referencia=" << por_ref(5) << "\n";

    auto c1 = make_contador();
    auto c2 = make_contador();
    c1(); c1();
    std::cout << "c1()=" << c1() << " c2()=" << c2() << " (cada closure tem seu estado)\n";

    auto generica = [](auto a, auto b) { return a + b; };   // lambda generica
    std::cout << "generica(1,2)=" << generica(1, 2) << " generica(1.5,2)=" << generica(1.5, 2) << "\n";
}
