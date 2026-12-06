// Tema 7 - Tipos primitivos (C++20)
#include <cstdint>
#include <iostream>
#include <limits>

int main() {
    using std::cout;
    cout << std::boolalpha;
    cout << "int   : " << sizeof(int) << " bytes, [" << std::numeric_limits<int>::min() << ", "
         << std::numeric_limits<int>::max() << "]\n";
    cout << "int32_t (largura FIXA): " << sizeof(std::int32_t) << " bytes\n";
    cout << "char e signed? " << std::numeric_limits<char>::is_signed << " (ainda definido pela implementacao)\n";
    cout << "double: " << sizeof(double) << " bytes, max=" << std::numeric_limits<double>::max()
         << ", eps=" << std::numeric_limits<double>::epsilon() << "\n";
    bool b = 3 > 2;
    cout << "(3>2) = " << b << " ; sizeof(3>2) = " << sizeof(3 > 2) << " (tipo bool)\n";
    cout << "sizeof('a') = " << sizeof('a') << " (em C++, 'a' tem tipo char)\n";
    cout << "char8_t=" << sizeof(char8_t) << " char16_t=" << sizeof(char16_t) << " char32_t=" << sizeof(char32_t)
         << " nullptr_t=" << sizeof(std::nullptr_t) << "\n";
}
