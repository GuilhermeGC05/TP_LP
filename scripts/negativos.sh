#!/usr/bin/env bash
# Experimentos NEGATIVOS: erros de compilacao esperados e erros detectados por sanitizers.
# Uso: ./scripts/negativos.sh   (a partir da raiz). Saida em resultados/negativos.txt
cd "$(cd "$(dirname "$0")/.." && pwd)"
mkdir -p resultados
OUT=resultados/negativos.txt
: > "$OUT"
sec() { echo; echo "##### $*" | tee -a "$OUT"; }

sec "C: acessar campo de tipo opaco (deve FALHAR ao compilar)"
(cd linguagem-historica/abstracao && gcc -std=c89 -pedantic -c erro_acesso.c -o /dev/null) >> "$OUT" 2>&1
sec "C++: acessar membro privado (deve FALHAR ao compilar)"
(cd linguagem-contemporanea/abstracao && g++ -std=c++20 -c erro_acesso.cpp -o /dev/null) >> "$OUT" 2>&1
sec "C++: concept violado (deve FALHAR ao compilar)"
g++ -std=c++20 -c linguagem-contemporanea/polimorfismo/erro_concept.cpp -o /dev/null >> "$OUT" 2>&1
sec "C: use-after-free (AddressSanitizer)"
gcc -std=c89 -g -fsanitize=address linguagem-historica/ponteiros/ub_dangling.c -o /tmp/ub1 >> "$OUT" 2>&1 && /tmp/ub1 >> "$OUT" 2>&1
sec "C: vazamento de memoria (LeakSanitizer)"
gcc -std=c89 -g -fsanitize=address linguagem-historica/memoria/ub_leak.c -o /tmp/ub2 >> "$OUT" 2>&1 && /tmp/ub2 >> "$OUT" 2>&1
echo; echo "Veja $OUT (erros acima sao ESPERADOS)."
