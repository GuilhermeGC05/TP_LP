#!/usr/bin/env bash
# Compila e executa TODOS os exemplos; salva as saidas em resultados/.
# Uso: ./scripts/run_all.sh        (a partir da raiz do repositorio)
set -u
RAIZ="$(cd "$(dirname "$0")/.." && pwd)"
cd "$RAIZ"
CFLAGS="-std=c89 -pedantic -Wall -Wextra"
CXXFLAGS="-std=c++20 -Wall -Wextra"
OK=0; FALHA=0
rm -rf resultados && mkdir -p resultados
BUILD="$(mktemp -d)"

roda() {  # $1=nome-da-saida  $2...=comando
  local saida="resultados/$1.txt"; shift
  mkdir -p "$(dirname "$saida")"
  if "$@" > "$saida" 2>&1; then OK=$((OK+1)); echo "  [ok]    $saida"
  else FALHA=$((FALHA+1)); echo "  [FALHA] $saida"; fi
}

for lang in linguagem-historica linguagem-contemporanea; do
  echo "== $lang =="
  for dir in "$lang"/*/; do
    topico="$(basename "$dir")"
    if [ -f "$dir/Makefile" ]; then
      make -s -C "$dir" clean >/dev/null 2>&1
      roda "$lang/$topico/make_run" make -s -C "$dir" run
      make -s -C "$dir" clean >/dev/null 2>&1
      continue
    fi
    for src in "$dir"*.c "$dir"*.cpp; do
      [ -e "$src" ] || continue
      base="$(basename "$src")"
      case "$base" in ub_*|erro_*) continue;; esac       # experimentos negativos: scripts/negativos.sh
      exe="$BUILD/$lang-$topico-${base%.*}"
      case "$src" in
        *.c)   cc="gcc $CFLAGS \"$src\" -o \"$exe\" -lm";;
        *.cpp) cc="g++ $CXXFLAGS \"$src\" -o \"$exe\"";;
      esac
      roda "$lang/$topico/${base%.*}" bash -c "$cc && \"$exe\""
    done
  done
done

echo "== comparacoes/experimentos =="
roda comparacoes/diferencas_sutis_C   bash -c "gcc -std=c89 -pedantic comparacoes/experimentos/diferencas_sutis.c -o $BUILD/dc && $BUILD/dc"
roda comparacoes/diferencas_sutis_Cpp bash -c "g++ -x c++ -std=c++20 comparacoes/experimentos/diferencas_sutis.c -o $BUILD/dcpp && $BUILD/dcpp"
roda comparacoes/bench_sort           bash -c "g++ -std=c++20 -O2 comparacoes/experimentos/bench_sort.cpp -o $BUILD/bs && $BUILD/bs"

rm -rf "$BUILD"
echo; echo "Resumo: $OK ok, $FALHA falha(s). Saidas em resultados/"
[ "$FALHA" -eq 0 ]
