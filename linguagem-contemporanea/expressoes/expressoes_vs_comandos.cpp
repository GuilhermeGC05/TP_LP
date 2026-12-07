// Tema 16 - Expressoes x comandos (C++20)
#include <iostream>
#include <string>

int main() {
    int x = 5, y, z;
    y = z = x + 1;
    std::cout << "y=" << y << " z=" << z << "\n";

    // if/else continua sendo COMANDO, mas uma lambda invocada na hora transforma comandos em valor
    // e permite inicializar uma variavel const com logica complexa:
    const std::string nivel = [&] {
        if (x > 10) return std::string("alto");
        if (x > 3) return std::string("medio");
        return std::string("baixo");
    }();
    std::cout << "nivel (const, via lambda imediata) = " << nivel << "\n";

    const char* s = (x > 3) ? "maior" : "menor";   // ?: continua sendo expressao
    std::cout << "condicional: " << s << "\n";

    if constexpr (sizeof(int) == 4)                // selecao EM TEMPO DE COMPILACAO
        std::cout << "int tem 4 bytes (ramo escolhido na compilacao)\n";
    // Ainda nao ha "bloco que devolve valor" como em Rust/Scala: a lambda imediata e o contorno idiomatico.
}
