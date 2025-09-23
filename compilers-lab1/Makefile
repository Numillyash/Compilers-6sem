CC=gcc
LEX=flex
YACC=bison
CFLAGS=-O2 -Wall -Wextra -std=c11 -D_DEFAULT_SOURCE -D_POSIX_C_SOURCE=200809L
YFLAGS=-d -Wall

BIN=build/zcheck

all: $(BIN)

$(BIN): build/parser.tab.o build/lex.yy.o
	$(CC) $(CFLAGS) $^ -o $@

build/parser.tab.c build/parser.tab.h: src/parser.y
	$(YACC) $(YFLAGS) -o build/parser.tab.c src/parser.y

build/lex.yy.c: src/lexer.l build/parser.tab.h
	$(LEX) -o build/lex.yy.c src/lexer.l

build/parser.tab.o: build/parser.tab.c
	$(CC) $(CFLAGS) -c $< -o $@

build/lex.yy.o: build/lex.yy.c
	$(CC) $(CFLAGS) -c $< -o $@

run: all
	./$(BIN) < examples/ok1.z

test: all
	@set -e; \
	for f in examples/*.z; do \
	  echo "=== $$f ==="; \
	  ./$(BIN) < "$$f" || true; \
	done

clean:
	rm -rf build/*
