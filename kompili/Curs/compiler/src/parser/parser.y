%{
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

extern int yylex();
extern int yylineno;
void yyerror(const char *s);

// Функции для генерации кода
void gen_arithmetic(const char* op, int rd, int rr);
void gen_arithmetic_imm(const char* op, int rd, int k);
void gen_branch(const char* op, char* label);
void gen_mov(int rd, int rr);
void gen_ldi(int rd, int k);
void gen_load_store(const char* op, int rd, int rr);
%}

%union {
    int number;
    int reg;
    char *label;
}

/* Токены */
%token <number> NUMBER
%token <reg> REGISTER
%token <label> LABEL_DEF IDENTIFIER
%token COMMA PLUS MINUS
%token X_REG Y_REG Z_REG

/* Арифметические команды */
%token ADC ADD ADIW DEC FMUL FMULS FMULSU
%token INC MUL MULS MULSU SBC SBCI SBIW SUB SUBI

/* Логические команды */
%token AND ANDI OR ORI EOR COM NEG SBR CBR

/* Команды сравнения */
%token CP CPC CPI CPSE

/* Команды пересылки */
%token MOV MOVW LDI LD LDD LDS ST STD STS LPM SPM
%token IN OUT PUSH POP

/* Команды переходов */
%token RJMP IJMP JMP RCALL ICALL CALL RET RETI

/* Команды работы с битами */
%token LSL LSR ROL ROR ASR SWAP
%token BSET BCLR BST BLD
%token SEC CLC SEN CLN SEZ CLZ SEI CLI
%token SES CLS SEV CLV SET CLT SEH CLH
%token SBI CBI

/* Условные переходы */
%token BRBS BRBC BREQ BRNE BRCS BRCC BRSH BRLO
%token BRMI BRPL BRGE BRLT BRHS BRHC BRTS BRTC
%token BRVS BRVC BRIE BRID

/* Специальные команды */
%token NOP SLEEP WDR BREAK

/* Директивы */
%token DEF

%%

program
    : statement_list
    ;

statement_list
    : statement
    | statement_list statement
    ;

statement
    : LABEL_DEF            { /* Обработка метки */ }
    | instruction
    ;

instruction
    : arithmetic_instruction
    | logic_instruction
    | branch_instruction
    | data_transfer_instruction
    | bit_instruction
    | system_instruction
    | directive
    ;

arithmetic_instruction
    : ADD REGISTER COMMA REGISTER   { gen_arithmetic("ADD", $2, $4); }
    | ADC REGISTER COMMA REGISTER   { gen_arithmetic("ADC", $2, $4); }
    | ADIW REGISTER COMMA NUMBER   { gen_arithmetic_imm("ADIW", $2, $4); }
    | SUB REGISTER COMMA REGISTER   { gen_arithmetic("SUB", $2, $4); }
    | SUBI REGISTER COMMA NUMBER   { gen_arithmetic_imm("SUBI", $2, $4); }
    | INC REGISTER                 { gen_arithmetic("INC", $2, 0); }
    | DEC REGISTER                 { gen_arithmetic("DEC", $2, 0); }
    ;

logic_instruction
    : AND REGISTER COMMA REGISTER   { gen_arithmetic("AND", $2, $4); }
    | ANDI REGISTER COMMA NUMBER   { gen_arithmetic_imm("ANDI", $2, $4); }
    | OR REGISTER COMMA REGISTER    { gen_arithmetic("OR", $2, $4); }
    | ORI REGISTER COMMA NUMBER    { gen_arithmetic_imm("ORI", $2, $4); }
    | EOR REGISTER COMMA REGISTER   { gen_arithmetic("EOR", $2, $4); }
    | COM REGISTER                 { gen_arithmetic("COM", $2, 0); }
    | NEG REGISTER                 { gen_arithmetic("NEG", $2, 0); }
    ;

branch_instruction
    : RJMP IDENTIFIER              { gen_branch("RJMP", $2); }
    | BREQ IDENTIFIER              { gen_branch("BREQ", $2); }
    | BRNE IDENTIFIER              { gen_branch("BRNE", $2); }
    | JMP IDENTIFIER               { gen_branch("JMP", $2); }
    | CALL IDENTIFIER              { gen_branch("CALL", $2); }
    | RET                          { gen_branch("RET", NULL); }
    ;

data_transfer_instruction
    : MOV REGISTER COMMA REGISTER   { gen_mov($2, $4); }
    | LDI REGISTER COMMA NUMBER    { gen_ldi($2, $4); }
    | LD REGISTER COMMA X_REG      { gen_load_store("LD", $2, 26); }  /* X = R26:R27 */
    | LD REGISTER COMMA Y_REG      { gen_load_store("LD", $2, 28); }  /* Y = R28:R29 */
    | LD REGISTER COMMA Z_REG      { gen_load_store("LD", $2, 30); }  /* Z = R30:R31 */
    | ST X_REG COMMA REGISTER      { gen_load_store("ST", 26, $4); }
    | ST Y_REG COMMA REGISTER      { gen_load_store("ST", 28, $4); }
    | ST Z_REG COMMA REGISTER      { gen_load_store("ST", 30, $4); }
    ;

bit_instruction
    : LSL REGISTER                 { gen_arithmetic("LSL", $2, $2); }
    | LSR REGISTER                 { gen_arithmetic("LSR", $2, 0); }
    | ROL REGISTER                 { gen_arithmetic("ROL", $2, $2); }
    | ROR REGISTER                 { gen_arithmetic("ROR", $2, 0); }
    ;

system_instruction
    : NOP                          { /* Генерация NOP */ }
    | BREAK                        { /* Генерация BREAK */ }
    | SLEEP                        { /* Генерация SLEEP */ }
    | WDR                         { /* Генерация WDR */ }
    ;

directive
    : DEF IDENTIFIER REGISTER     { /* Обработка директивы .def */ }
    ;

%%

void yyerror(const char *s) {
    fprintf(stderr, "Ошибка: %s в строке %d\n", s, yylineno);
}
