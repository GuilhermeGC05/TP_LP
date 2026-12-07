# Mapa dos 29 tópicos obrigatórios → código → o que analisar

Legenda: **H** = `linguagem-historica/` (C89) · **C** = `linguagem-contemporanea/` (C++20).
Cada análise escrita deve seguir: **mecanismo → decisão de projeto → vantagem → desvantagem → trade-off**
(use `comparacoes/modelo_analise.md`). A coluna "Pergunta-guia" é só um ponto de partida: **o grupo deve verificar nas fontes**.

| # | Tema | Código (H / C) | Pergunta-guia / o que observar na saída |
|---|------|----------------|-----------------------------------------|
| 1 | Contexto histórico | — (texto) | Quem, quando, para quê? C (Bell Labs, anos 70, reescrever o Unix) × C++ (extensão de C com abstração sem perder desempenho). Ver `referencias.md` |
| 2 | Paradigmas | — (texto) + `polimorfismo/` | Imperativo/procedural × multiparadigma (OO, genérico, funcional leve). |
| 3 | Implementação | `implementacao/versao` | Linguagem × implementação (GCC); ambos AOT; `constexpr`/templates movem trabalho p/ compilação. |
| 4 | Propriedades desejáveis | vários (escolher ≥3) | Sugestão: confiabilidade (`ponteiros`, `memoria`), legibilidade (`expressoes`), eficiência (`bench_sort`). |
| 5 | Identificadores e amarrações | `identificadores/` | Declaração × definição; `auto` (inferência sem perder tipagem estática); namespaces. |
| 6 | Escopo | `escopo/` | Ambos estáticos; C++ acrescenta namespace, if-init, captura de lambda. |
| 7 | Tipos primitivos | `tipos/primitivos` | `bool` (C89 não tem); `sizeof('a')`; larguras fixas (`<cstdint>`). |
| 8 | Representação | `tipos/representacao` | Complemento de dois: indefinido (C89) × garantido (C++20); `bit_cast` × `memcpy`; endianness. |
| 9 | Tipos compostos | `tipos/compostos` | `union` crua × `std::variant`; array × `std::array::at`; recursivo via ponteiro × `unique_ptr`. |
| 10 | Strings | `strings/` | `char[]` + `'\0'` × `std::string`; bytes ≠ caracteres (UTF-8: "ação" = 6 bytes nos dois). |
| 11 | Ponteiros e referências | `ponteiros/` + `ub_dangling` | Aritmética livre × referências/`span`/smart pointers; o que o compilador impede e o que não. |
| 12 | Variáveis e constantes | `variaveis/` | `#define`/`enum` × `constexpr`/`constinit`; `const int n` como tamanho de array. |
| 13 | Memória | `memoria/` + `ub_leak` | `malloc/free` manual × RAII/ownership; quem libera? determinismo × custo. |
| 14 | Expressões | `expressoes/expressoes` | Curto-circuito, ordem de avaliação não especificada, conversões (`-1 < 1u`). |
| 15 | Comandos | `expressoes/comandos` | `switch` com fallthrough (`[[fallthrough]]`), range-for × for com índice, `goto`. |
| 16 | Expressões × comandos | `expressoes/expressoes_vs_comandos` | Atribuição e `?:` são expressões; `if` não; lambda imediata como contorno em C++. |
| 17 | Subprogramas | `subprogramas/subprogramas_parametros` | Procedimento = função `void`. |
| 18 | Parâmetros | idem | Default e "nomeados" (designated init) só em C++; variádico sem checagem (C) × fold expression (C++). |
| 19 | Passagem de parâmetros | `subprogramas/passagem` | C: sempre por valor (ponteiro simula referência); C++: `&`, `const&`, `&&` (contador de cópias/movimentos). |
| 20 | Funções como valores | `subprogramas/funcoes_valores` | Ponteiro p/ função + `void* env` (closure manual) × lambda/`std::function`. |
| 21 | Abstração | `abstracao/` | Abstração de processos (funções) e de dados (TAD). |
| 22 | TADs | `abstracao/` | Tipo opaco + funções × classe com invariantes; veja `pilha_exposta.c` (invariante quebrado). |
| 23 | Encapsulamento | `abstracao/` + `erro_acesso` | Ocultação por convenção/tipo incompleto × `private` verificado; `friend`. |
| 24 | Modularização | `modularizacao/` | Prefixos manuais × `namespace`; `static` × namespace anônimo; saída de `nm`. |
| 25 | Compilação separada | `modularizacao/Makefile` | `.c`→`.o`→ligação; `#include` copia texto (custo); *modules* do C++20 (se testarem, documentem o compilador/flags). |
| 26 | Polimorfismo | `polimorfismo/polimorfismo` | vtable manual × `virtual`; `qsort` (void*) × templates. |
| 27 | Programação genérica | `polimorfismo/generica` + `erro_concept` | Macro `MAX(i++,0)` (avalia 2×) × template/concept; `void*` perde tipos. |
| 28 | Sobrecarga | `polimorfismo/sobrecarga` | C: `abs/labs/fabs`; C++: funções e operadores (`<=>`). Ambiguidade como custo. |
| 29 | Exceções | `excecoes/` | `errno`/códigos/`longjmp` × `try/catch` + RAII; erro como valor (`optional`). |
| §6 | Comparação histórica | `comparacoes/experimentos/` | `bench_sort`, `diferencas_sutis`: escolham ≥3 diferenças e **incluam onde C é melhor** (controle, simplicidade, ABI estável, binário pequeno). |
