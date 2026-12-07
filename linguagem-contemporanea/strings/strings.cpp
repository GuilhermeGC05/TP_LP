// Tema 10 - Strings (C++20): std::string, string_view, u8string
#include <iostream>
#include <string>
#include <string_view>

void imprime_view(std::string_view sv) { std::cout << "view: " << sv << " (size=" << sv.size() << ")\n"; }

int main() {
    std::string a = "ola";
    a += " mundo";                         // cresce automaticamente (heap/SSO), sem estouro
    a[0] = 'O';
    std::cout << "a=\"" << a << "\" size=" << a.size() << "\n";

    std::string utf8 = "ação";
    std::cout << "\"" << utf8 << "\": size=" << utf8.size() << " BYTES (std::string nao e Unicode-aware)\n";
    std::u8string u8 = u8"ação";           // tipo distinto, deixa a codificacao explicita (char8_t)
    std::cout << "u8string size=" << u8.size() << " unidades de codigo UTF-8\n";

    std::cout << "find(\"mun\")=" << a.find("mun") << " substr(4)=" << a.substr(4) << "\n";
    std::cout << std::boolalpha << "\"abc\"==std::string(\"abc\") -> " << (std::string("abc") == "abc")
              << " (== compara conteudo)\n";
    imprime_view(a);                       // nao copia
    imprime_view("literal");               // aceita literal sem alocar
}
