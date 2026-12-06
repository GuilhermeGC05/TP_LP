// Experimento NEGATIVO: NAO compila. Membro privado.
#include "pilha.hpp"
int main() {
    Pilha p(2);
    return static_cast<int>(p.dados_.size());   // erro: 'dados_' is private within this context
}
