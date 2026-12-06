CFLAGS = -std=c89 -pedantic -Wall -Wextra
OBJS = main.o matematica.o geometria.o
prog: $(OBJS)                    # LIGACAO: junta os objetos
	$(CC) $(OBJS) -o prog
%.o: %.c                         # COMPILACAO SEPARADA: cada .c vira .o sozinho
	$(CC) $(CFLAGS) -c $< -o $@
run: prog
	./prog
	@echo "--- simbolos de matematica.o (T = exportado, t = interno/static) ---"
	@nm matematica.o | grep -E ' [Tt] '
clean:
	rm -f $(OBJS) prog
