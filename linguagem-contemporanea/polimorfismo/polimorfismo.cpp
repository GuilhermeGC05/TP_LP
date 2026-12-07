// Tema 26 - Polimorfismo (C++20): subtipo (virtual), parametrico (template), ad hoc (sobrecarga), coercao
#include <iostream>
#include <memory>
#include <vector>

struct Forma {
    virtual ~Forma() = default;
    virtual double area() const = 0;
    virtual const char* nome() const = 0;
};
struct Circulo : Forma {
    double r;
    explicit Circulo(double r) : r(r) {}
    double area() const override { return 3.14159265 * r * r; }
    const char* nome() const override { return "circulo"; }
};
struct Retangulo : Forma {
    double w, h;
    Retangulo(double w, double h) : w(w), h(h) {}
    double area() const override { return w * h; }
    const char* nome() const override { return "retangulo"; }
};

template <typename T> T dobro(T x) { return x + x; }   // polimorfismo parametrico (resolvido na compilacao)

void mostra(int x) { std::cout << "mostra(int) " << x << "\n"; }
void mostra(double x) { std::cout << "mostra(double) " << x << "\n"; }

int main() {
    std::vector<std::unique_ptr<Forma>> formas;
    formas.push_back(std::make_unique<Circulo>(1.0));
    formas.push_back(std::make_unique<Retangulo>(2.0, 3.0));
    for (const auto& f : formas)                       // despacho dinamico pela vtable gerada pelo compilador
        std::cout << f->nome() << ": area=" << f->area() << "\n";

    std::cout << "dobro(21)=" << dobro(21) << " dobro(1.5)=" << dobro(1.5) << "\n";
    mostra(1);
    mostra(1.5);
    double d = 3;                                      // coercao
    std::cout << "coercao: d=" << d << "\n";
}
