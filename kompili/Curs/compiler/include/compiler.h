#ifndef COMPILER_H
#define COMPILER_H

#include <stdio.h>

// Инициализация компилятора
int init_compiler(void);

// Компиляция файла
int compile_file(FILE *input);

// Очистка ресурсов компилятора
void cleanup_compiler(void);

// Коды ошибок
#define COMPILER_SUCCESS 0
#define COMPILER_ERROR_INIT 1
#define COMPILER_ERROR_SYNTAX 2
#define COMPILER_ERROR_SEMANTIC 3
#define COMPILER_ERROR_CODEGEN 4

#endif // COMPILER_H
