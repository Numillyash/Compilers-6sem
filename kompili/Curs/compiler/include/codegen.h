#ifndef CODEGEN_H
#define CODEGEN_H

// Функции генерации кода
void gen_arithmetic(const char* op, int rd, int rr);
void gen_arithmetic_imm(const char* op, int rd, int k);
void gen_branch(const char* op, char* label);
void gen_mov(int rd, int rr);
void gen_ldi(int rd, int k);
void gen_load_store(const char* op, int rd, int rr);

#endif // CODEGEN_H
