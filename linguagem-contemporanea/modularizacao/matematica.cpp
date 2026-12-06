#include "matematica.hpp"
namespace {                                           // namespace anonimo = ligacao interna
int multiplica(int a, int b) { return a * b; }
}
namespace matematica {
int soma(int a, int b) { return a + b; }
int quadrado(int x) { return multiplica(x, x); }
}
