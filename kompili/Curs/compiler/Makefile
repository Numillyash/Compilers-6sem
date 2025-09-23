CC = gcc
FLEX = flex
BISON = bison
CFLAGS = -I./include -I./src -Wall -g

# Директории
SRC_DIR = src
OBJ_DIR = obj
BIN_DIR = bin

# Исходные файлы
SRCS = $(SRC_DIR)/main.c \
       $(SRC_DIR)/compiler.c \
       $(SRC_DIR)/codegen/codegen.c \
       $(SRC_DIR)/lexer/lex.yy.c \
       $(SRC_DIR)/parser/parser.tab.c
OBJS = $(SRCS:$(SRC_DIR)/%.c=$(OBJ_DIR)/%.o)

# Flex и Bison файлы
FLEX_SRC = $(SRC_DIR)/lexer/lexer.l
BISON_SRC = $(SRC_DIR)/parser/parser.y
FLEX_C = $(SRC_DIR)/lexer/lex.yy.c
BISON_C = $(SRC_DIR)/parser/parser.tab.c
BISON_H = $(SRC_DIR)/parser/parser.tab.h

# Цель сборки
TARGET = $(BIN_DIR)/asmcomp

.PHONY: all clean directories

all: directories $(BISON_H) $(FLEX_C) $(TARGET)

directories:
	@mkdir -p $(OBJ_DIR)
	@mkdir -p $(BIN_DIR)
	@mkdir -p $(OBJ_DIR)/lexer
	@mkdir -p $(OBJ_DIR)/parser
	@mkdir -p $(OBJ_DIR)/codegen

$(TARGET): $(OBJS)
	$(CC) $(OBJS) -o $@

$(FLEX_C): $(FLEX_SRC)
	$(FLEX) -o $@ $<

$(BISON_C) $(BISON_H): $(BISON_SRC)
	$(BISON) -d -o $(BISON_C) $<

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ_DIR) $(BIN_DIR)
	rm -f $(FLEX_C) $(BISON_C) $(BISON_H)
