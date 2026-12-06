// Tema 14 - Expressoes (C++20)
#include <iostream>
#include <utility>

static int f() { std::cout << "f "; return 1; }
static int g() { std::cout << "g "; return 2; }

int main() {
    int a = 7, b = 2;
    std::cout << "7/2=" << a / b << " 7%2=" << a % b << " 7/2.0=" << a / 2.0 << "\n";
    std::cout << "-7/2=" << -7 / 2 << " -7%2=" << -7 % 2 << " (truncamento em direcao a zero e garantido desde C++11)\n";

    std::cout << std::boolalpha << "(3<4)=" << (3 < 4) << " (tipo bool)\n";
    std::cout << "curto-circuito: ";
    bool r = (true || f());
    r = (false && g());
    r = (true && f());
    std::cout << "| r=" << r << "\n";

    a = b = 5;
    int c = (a = 3) + 1;
    std::cout << "a=" << a << " b=" << b << " c=" << c << " max=" << (a > b ? a : b) << "\n";

    // C++17: em  A << B << C , A avalia antes de B, e B antes de C (garantido). Argumentos de funcao: ainda indeterminado.
    std::cout << "cadeia << (ordem garantida desde C++17): ";
    std::cout << f() << " " << g() << "\n";

    unsigned u = 1;
    int s = -1;
    std::cout << "(-1 < 1u) = " << (s < u) << " (mesma armadilha de C; o compilador pode avisar com -Wsign-compare)\n";
    std::cout << "std::cmp_less(-1, 1u) = " << std::cmp_less(s, u) << " (C++20: comparacao segura entre inteiros com e sem sinal)\n";
}
