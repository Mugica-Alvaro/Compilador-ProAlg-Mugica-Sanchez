CC = gcc
FLAGS = -Wall -g -lfl
OBJETIVO = compilador

ARCHIVO_ENTRADA ?= ejemplo1.alg
ARCHIVO_SALIDA ?= salida.txt


all: $(OBJETIVO)

$(OBJETIVO): parser.tab.c lex.yy.c tabla_simbolos.c tabla_cuadruplas.c
	$(CC) $^ -o $@ $(FLAGS)

parser.tab.c parser.tab.h: parser.y
	bison -d -v $<

lex.yy.c: scanner.l parser.tab.h
	flex $<

pantalla: $(OBJETIVO)
	./$(OBJETIVO) $(ARCHIVO_ENTRADA)

archivo: $(OBJETIVO)
	./$(OBJETIVO) $(ARCHIVO_ENTRADA) > $(ARCHIVO_SALIDA)
	@echo "Resultado guardado en $(ARCHIVO_SALIDA)"

run1: $(OBJETIVO)
	./$(OBJETIVO) ejemplo1.alg

run2: $(OBJETIVO)
	./$(OBJETIVO) ejemplo2.alg

run3: $(OBJETIVO)
	./$(OBJETIVO) ejemplo3.alg

clean:
	rm -f $(OBJETIVO) parser.tab.c parser.tab.h parser.output lex.yy.c salida.txt
