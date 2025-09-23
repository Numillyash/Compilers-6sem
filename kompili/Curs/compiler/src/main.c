#include <stdio.h>
#include <stdlib.h>
#include "compiler.h"

int main(int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stderr, "Использование: %s входной_файл.asm\n", argv[0]);
        return 1;
    }

    // Открываем входной файл
    FILE *input = fopen(argv[1], "r");
    if (!input) {
        fprintf(stderr, "Ошибка: не удалось открыть файл %s\n", argv[1]);
        return 1;
    }

    // Инициализация компилятора
    if (init_compiler() != 0) {
        fprintf(stderr, "Ошибка: не удалось инициализировать компилятор\n");
        fclose(input);
        return 1;
    }

    // Компиляция
    int result = compile_file(input);

    // Очистка
    fclose(input);
    cleanup_compiler();

    return result;
}
