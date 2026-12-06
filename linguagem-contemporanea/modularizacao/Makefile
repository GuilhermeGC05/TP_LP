CXXFLAGS = -std=c++20 -Wall -Wextra
OBJS = main.o matematica.o geometria.o
prog: $(OBJS)
	$(CXX) $(OBJS) -o prog
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@
run: prog
	./prog
	@echo "--- simbolos de matematica.o (name mangling embute o namespace) ---"
	@nm -C matematica.o | grep -E ' [Tt] '
clean:
	rm -f $(OBJS) prog
