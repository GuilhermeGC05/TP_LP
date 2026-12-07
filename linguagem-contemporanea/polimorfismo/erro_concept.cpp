// Experimento NEGATIVO: NAO compila. O concept rejeita tipo nao comparavel com mensagem clara.
#include <concepts>
template <std::totally_ordered T> T maximo(T a, T b) { return a > b ? a : b; }
struct Sem_ordem {};
int main() { return maximo(Sem_ordem{}, Sem_ordem{}) , 0; }
