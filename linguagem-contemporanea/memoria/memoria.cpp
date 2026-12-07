// Tema 13 - Gerenciamento de memoria (C++20): RAII, ownership por unique_ptr, shared_ptr
#include <iostream>
#include <memory>
#include <vector>

struct Recurso {
    const char* nome;
    explicit Recurso(const char* n) : nome(n) { std::cout << "  + construiu " << nome << "\n"; }
    ~Recurso() { std::cout << "  - destruiu  " << nome << "\n"; }
    Recurso(const Recurso&) = delete;             // proibe copia: o recurso tem UM dono
};

int main() {
    int local = 2;
    auto heap = std::make_unique<int>(3);
    std::cout << "pilha @" << &local << " | heap @" << heap.get() << "\n";

    std::cout << "Escopo interno (RAII):\n";
    {
        Recurso a("A");
        Recurso b("B");
        std::cout << "  ... usando A e B\n";
    }                                              // destrutores rodam em ordem inversa, deterministicamente
    std::cout << "Fim do escopo: nada de free manual.\n";

    auto dono1 = std::make_shared<Recurso>("compartilhado");
    {
        auto dono2 = dono1;
        std::cout << "  use_count = " << dono1.use_count() << "\n";
    }
    std::cout << "  use_count = " << dono1.use_count() << "\n";

    std::vector<int> v(5, 0);                      // memoria do heap gerenciada pelo objeto
    v.resize(10);
    std::cout << "vector size=" << v.size() << ", capacity>=" << v.capacity() << "\n";
}
