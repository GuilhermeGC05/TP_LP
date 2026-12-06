// Tema 28 - Sobrecarga (C++20): funcoes e operadores
#include <compare>
#include <iostream>

struct Vec2 {
    double x, y;
    Vec2 operator+(const Vec2& o) const { return {x + o.x, y + o.y}; }
    auto operator<=>(const Vec2&) const = default;     // gera ==, <, > etc.
    bool operator==(const Vec2&) const = default;
};
std::ostream& operator<<(std::ostream& os, const Vec2& v) { return os << "(" << v.x << ", " << v.y << ")"; }

int abs_(int x) { return x < 0 ? -x : x; }
double abs_(double x) { return x < 0 ? -x : x; }       // sobrecarga de funcao: mesmo nome, tipos diferentes

int main() {
    Vec2 a{1, 2}, b{3, 4};
    std::cout << "a+b=" << a + b << "\n";
    std::cout << std::boolalpha << "a==b? " << (a == b) << " a<b? " << (a < b) << "\n";
    std::cout << "abs_(-3)=" << abs_(-3) << " abs_(-3.5)=" << abs_(-3.5) << "\n";
    // abs_('a') -> char promove p/ int; abs_(1L) -> AMBIGUO (erro): regras de resolucao podem surpreender.
}
