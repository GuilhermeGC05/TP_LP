// Tema 8 - Representacao dos tipos (C++20): complemento de dois garantido, bit_cast, endian
#include <bit>
#include <cstdint>
#include <cstring>
#include <iomanip>
#include <iostream>
#include <limits>

template <typename T>
void dump(const char* nome, const T& v) {
    unsigned char b[sizeof(T)];
    std::memcpy(b, &v, sizeof(T));
    std::cout << std::left << std::setw(12) << nome << ":" << std::hex << std::setfill('0');
    for (unsigned char c : b) std::cout << ' ' << std::setw(2) << static_cast<int>(c);
    std::cout << std::dec << std::setfill(' ') << "\n";
}

int main() {
    static_assert(sizeof(float) == 4, "assumimos binary32 neste experimento");
    static_assert(std::numeric_limits<float>::is_iec559, "float e IEEE 754");
    static_assert((-1 & 3) == 3, "C++20 GARANTE complemento de dois");

    int a = 1, m = -1;
    float f = 1.0f;
    dump("int 1", a);
    dump("int -1", m);
    dump("float 1.0f", f);
    std::cout << "endianness: " << (std::endian::native == std::endian::little ? "little" : "big") << "\n";

    auto bits = std::bit_cast<std::uint32_t>(f);   // reinterpretacao SEGURA e definida (C++20)
    std::cout << "bits de 1.0f = 0x" << std::hex << bits << std::dec << "\n";

    std::uint32_t u = std::numeric_limits<std::uint32_t>::max();
    u += 1;
    std::cout << "UINT32_MAX + 1 = " << u << " (wrap definido). Overflow de int continua UB.\n";
}
