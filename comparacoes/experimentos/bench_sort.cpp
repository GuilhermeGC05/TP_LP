// Experimento: custo de abstracao. qsort (C: funcao via ponteiro, void*) vs std::sort (C++: template + inline).
// Compilar: g++ -std=c++20 -O2 bench_sort.cpp -o bench_sort
// Os tempos DEPENDEM de maquina/compilador/flags: registre-os no README com a configuracao usada.
#include <algorithm>
#include <chrono>
#include <cstdlib>
#include <iostream>
#include <random>
#include <vector>

static int cmp(const void* a, const void* b) {
    int x = *static_cast<const int*>(a), y = *static_cast<const int*>(b);
    return (x > y) - (x < y);
}

template <typename F>
static double ms(F f) {
    auto t0 = std::chrono::steady_clock::now();
    f();
    return std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - t0).count();
}

int main() {
    const std::size_t N = 2'000'000;
    std::mt19937 rng(12345);                       // semente fixa: mesma entrada em toda execucao
    std::vector<int> base(N);
    for (auto& x : base) x = static_cast<int>(rng());

    auto a = base, b = base;
    double t_qsort = ms([&] { std::qsort(a.data(), a.size(), sizeof(int), cmp); });
    double t_sort = ms([&] { std::sort(b.begin(), b.end()); });

    std::cout << "N=" << N << "\nqsort    : " << t_qsort << " ms\nstd::sort: " << t_sort << " ms\n";
    std::cout << "resultados iguais? " << std::boolalpha << (a == b) << "\n";
    std::cout << "razao qsort/std::sort = " << t_qsort / t_sort << "\n";
}
