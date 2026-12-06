CFLAGS = -std=c89 -pedantic -Wall -Wextra
all: main pilha_exposta
main: main.c pilha.c pilha.h
	$(CC) $(CFLAGS) main.c pilha.c -o main
pilha_exposta: pilha_exposta.c
	$(CC) $(CFLAGS) $< -o $@
run: all
	./main
	./pilha_exposta
clean:
	rm -f main pilha_exposta
