# Roteiro da apresentação (20 min + 5 min de perguntas)

Regras do enunciado: todos apresentam; **não** reproduzir o README; priorizar diferenças de projeto, experimentos, resultados, trade-offs e conclusões; PDF no PVANet antes da apresentação; link do repositório nos slides.

## Justificativa do par (para o e-mail e para o slide 2)
- **Atenção:** o enunciado define "histórica" como *pouco utilizada / nichos / legado*. C ainda é muito usada (embarcados, kernels). Argumente com **C89 especificamente** (padrão de 1989, base de código legado; o enunciado lista "C89 × Rust" como exemplo) e com **C++20** como contemporânea.
- Argumento forte: C++ nasceu de C com a meta de *adicionar abstração sem custo*; logo, a diferença entre os dois isola **decisões de projeto** (RAII, templates, classes, referências, exceções) partindo de uma base comum — quase um "experimento controlado".
- Mesmo assim, o par pode ser recusado ou já ter sido pedido por outro grupo: **enviem o e-mail logo** (vale a ordem de recebimento) e tenham um plano B (ex.: C89 × Rust ou C89 × Zig).

## Roteiro de slides (≈ 14–16 slides)
| Min | Slide | Conteúdo | Experimento a mostrar |
|---|---|---|---|
| 0–2 | 1–2 | Questão orientadora, par escolhido, justificativa, repo | — |
| 2–4 | 3 | Contexto histórico lado a lado (linha do tempo) + paradigmas | — |
| 4–7 | 4–5 | **Memória e ponteiros**: malloc/free × RAII; o que cada linguagem transfere ao programador/compilador/runtime | `memoria`, `ub_dangling` (ASan) |
| 7–10 | 6–7 | **Abstração e encapsulamento**: tipo opaco × classe; invariante | `pilha_exposta.c` × `abstracao/`, `erro_acesso` |
| 10–13 | 8–9 | **Genericidade/polimorfismo**: `void*`/macro × template/concept; vtable manual × `virtual` | `generica` (`MAX(i++,0)`), `erro_concept` |
| 13–15 | 10 | **Tratamento de erros**: errno/longjmp × exceções+RAII | `erros.c`, `excecoes.cpp` |
| 15–17 | 11 | **Custo de abstração** e controle: `qsort` × `std::sort`; onde C é melhor | `bench_sort` (informar máquina/flags) |
| 17–18 | 12 | Armadilha: "C++ ⊃ C?" | `diferencas_sutis` |
| 18–20 | 13–14 | Síntese (≥3 diferenças + trade-offs) e conclusão (3 perguntas obrigatórias) | — |

Cada slide de comparação: **mecanismo → decisão de projeto → vantagem → desvantagem → trade-off**.

## Divisão sugerida (máx. 5 integrantes — confirmar o limite com o professor se o grupo for maior)
| Pessoa | Tópicos (código + análise escrita) | Parte da apresentação |
|---|---|---|
| 1 | 1–6 (contexto, paradigmas, implementação, propriedades, identificadores, escopo) | Slides 1–3 |
| 2 | 7–13 (tipos, strings, ponteiros, variáveis, memória) | Slides 4–5 |
| 3 | 14–20 (expressões, comandos, subprogramas, parâmetros, funções como valores) | Slide 12 + apoio |
| 4 | 21–25 (abstração, TAD, encapsulamento, modularização, compilação separada) | Slides 6–7 |
| 5 | 26–29 (polimorfismo, genéricos, sobrecarga, exceções) + §6 e experimentos | Slides 8–11 |
| Todos | README final, referências, conclusão (revisão cruzada) | Slides 13–14 |

**Regra de ouro:** qualquer um pode ser questionado sobre qualquer parte (inclusive o código gerado por IA). Cada pessoa deve conseguir explicar, linha a linha, os exemplos dos outros — façam *code review* cruzado.

## Checklist (do enunciado, seção 16)
- [ ] Repositório público · [ ] README completo · [ ] Par aprovado · [ ] 29 tópicos · [ ] Comparações explícitas
- [ ] Exemplos testados e reproduzíveis · [ ] Versões documentadas · [ ] Referências · [ ] Seção "Uso de IA" · [ ] Conclusão · [ ] PDF no PVANet
