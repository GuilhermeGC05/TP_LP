#pragma once
#include <cstddef>
#include <optional>
#include <vector>

class Pilha {
public:
    explicit Pilha(std::size_t capacidade) : cap_(capacidade) { dados_.reserve(capacidade); }
    bool empilha(int x) {
        if (dados_.size() == cap_) return false;     // invariante: size() <= cap_
        dados_.push_back(x);
        return true;
    }
    std::optional<int> desempilha() {
        if (dados_.empty()) return std::nullopt;
        int x = dados_.back();
        dados_.pop_back();
        return x;
    }
    std::size_t tamanho() const noexcept { return dados_.size(); }
private:                                              // representacao OCULTA, verificada pelo compilador
    std::vector<int> dados_;
    std::size_t cap_;
};
