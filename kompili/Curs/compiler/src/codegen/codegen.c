#include <stdio.h>
#include <stdint.h>
#include <string.h>
#include "codegen.h"

// Структура для хранения машинного кода инструкции
typedef struct {
    const char* name;
    uint16_t opcode;
    uint16_t mask;
} instruction_t;

// Таблица опкодов для инструкций
static const instruction_t instructions[] = {
    {"ADD",  0x0C00, 0xFC00},  // ADD  Rd,Rr    0000 11rd dddd rrrr
    {"ADC",  0x1C00, 0xFC00},  // ADC  Rd,Rr    0001 11rd dddd rrrr
    {"ADIW", 0x9600, 0xFF00},  // ADIW Rd,K     1001 0110 KKdd KKKK
    {"SUB",  0x1800, 0xFC00},  // SUB  Rd,Rr    0001 10rd dddd rrrr
    {"SUBI", 0x5000, 0xF000},  // SUBI Rd,K     0101 KKKK dddd KKKK
    {"INC",  0x9403, 0xFE0F},  // INC  Rd       1001 010d dddd 0011
    {"DEC",  0x940A, 0xFE0F},  // DEC  Rd       1001 010d dddd 1010
    {"AND",  0x2000, 0xFC00},  // AND  Rd,Rr    0010 00rd dddd rrrr
    {"ANDI", 0x7000, 0xF000},  // ANDI Rd,K     0111 KKKK dddd KKKK
    {"OR",   0x2800, 0xFC00},  // OR   Rd,Rr    0010 10rd dddd rrrr
    {"ORI",  0x6000, 0xF000},  // ORI  Rd,K     0110 KKKK dddd KKKK
    {"EOR",  0x2400, 0xFC00},  // EOR  Rd,Rr    0010 01rd dddd rrrr
    {"COM",  0x9400, 0xFE0F},  // COM  Rd       1001 010d dddd 0000
    {"NEG",  0x9401, 0xFE0F},  // NEG  Rd       1001 010d dddd 0001
    {"MOV",  0x2C00, 0xFC00},  // MOV  Rd,Rr    0010 11rd dddd rrrr
    {"LDI",  0xE000, 0xF000},  // LDI  Rd,K     1110 KKKK dddd KKKK
    {"LD",   0x8000, 0xFE00},  // LD   Rd,X     1000 000d dddd 0000
    {"ST",   0x8200, 0xFE00},  // ST   X,Rr     1000 001r rrrr 0000
    {"LSL",  0x0C00, 0xFC00},  // LSL  Rd       0000 11dd dddd dddd (same as ADD Rd,Rd)
    {"LSR",  0x9406, 0xFE0F},  // LSR  Rd       1001 010d dddd 0110
    {"ROL",  0x1C00, 0xFC00},  // ROL  Rd       0001 11dd dddd dddd (same as ADC Rd,Rd)
    {"ROR",  0x9407, 0xFE0F},  // ROR  Rd       1001 010d dddd 0111
    {"NOP",  0x0000, 0xFFFF},  // NOP           0000 0000 0000 0000
    {"BREAK",0x9598, 0xFFFF},  // BREAK         1001 0101 1001 1000
    {"RJMP", 0xC000, 0xF000},  // RJMP k        1100 kkkk kkkk kkkk
    {"CALL", 0x940E, 0xFE0E},  // CALL k        1001 010k kkkk 111k
    {"RET",  0x9508, 0xFFFF},  // RET           1001 0101 0000 1000
};

// Генерация арифметической команды
void gen_arithmetic(const char* op, int rd, int rr) {
    uint16_t opcode = 0;
    uint16_t mask = 0;
    
    // Поиск опкода в таблице
    for(size_t i = 0; i < sizeof(instructions)/sizeof(instruction_t); i++) {
        if(strcmp(instructions[i].name, op) == 0) {
            opcode = instructions[i].opcode;
            mask = instructions[i].mask;
            break;
        }
    }
    
    if(opcode == 0) {
        fprintf(stderr, "Неизвестная инструкция: %s\n", op);
        return;
    }
    
    // Формирование машинного кода
    uint16_t instruction = opcode;
    if((mask & 0x0F00) == 0) {
        instruction |= ((rd & 0x1F) << 4) | (rr & 0x0F);
    } else {
        instruction |= ((rd & 0x1F) << 4) | ((rr & 0x1F) << 0);
    }
    
    // Вывод машинного кода
    printf("%04X\n", instruction);
}

// Генерация арифметической команды с непосредственным операндом
void gen_arithmetic_imm(const char* op, int rd, int k) {
    uint16_t opcode = 0;
    uint16_t mask = 0;
    
    // Поиск опкода в таблице
    for(size_t i = 0; i < sizeof(instructions)/sizeof(instruction_t); i++) {
        if(strcmp(instructions[i].name, op) == 0) {
            opcode = instructions[i].opcode;
            mask = instructions[i].mask;
            break;
        }
    }
    
    if(opcode == 0) {
        fprintf(stderr, "Неизвестная инструкция: %s\n", op);
        return;
    }
    
    // Формирование машинного кода
    uint16_t instruction = opcode;
    if((mask & 0x0F00) == 0) {
        instruction |= ((rd & 0x1F) << 4) | (k & 0x0F);
    } else {
        instruction |= ((rd & 0x0F) << 4) | (k & 0xFF);
    }
    
    // Вывод машинного кода
    printf("%04X\n", instruction);
}

// Генерация команды перехода
void gen_branch(const char* op, char* label) {
    // Здесь должна быть реализация генерации кода для команд перехода
    // Требуется таблица меток для вычисления относительных адресов
    printf("; %s %s\n", op, label ? label : "");
}

// Генерация команды MOV
void gen_mov(int rd, int rr) {
    uint16_t instruction = 0x2C00 | ((rd & 0x1F) << 4) | (rr & 0x1F);
    printf("%04X\n", instruction);
}

// Генерация команды LDI
void gen_ldi(int rd, int k) {
    if(rd < 16 || rd > 31) {
        fprintf(stderr, "LDI: регистр должен быть в диапазоне r16-r31\n");
        return;
    }
    uint16_t instruction = 0xE000 | ((rd & 0x0F) << 4) | (k & 0xFF);
    printf("%04X\n", instruction);
}

// Генерация команды загрузки/сохранения
void gen_load_store(const char* op, int rd, int rr) {
    uint16_t opcode = strcmp(op, "LD") == 0 ? 0x8000 : 0x8200;
    uint16_t instruction = opcode | ((rd & 0x1F) << 4);
    printf("%04X\n", instruction);
}
