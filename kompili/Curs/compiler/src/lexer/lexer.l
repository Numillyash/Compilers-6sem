%{
#include "../parser/parser.tab.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

extern void yyerror(const char *);
%}

%option noyywrap
%option yylineno
%option case-insensitive

%%

;.*                     { /* игнорировать комментарии */ }
[ \t\r\n]+             { /* игнорировать пробельные символы */ }

    /* Регистры */
[Rr][0-9]+            { 
    int reg = atoi(yytext + 1);
    if(reg >= 0 && reg <= 31) {
        yylval.reg = reg;
        return REGISTER;
    } else {
        yyerror("Неверный номер регистра");
    }
}

    /* Арифметические команды */
"ADC"                   { return ADC; }
"ADD"                   { return ADD; }
"ADIW"                  { return ADIW; }
"DEC"                   { return DEC; }
"FMUL"                  { return FMUL; }
"FMULS"                 { return FMULS; }
"FMULSU"                { return FMULSU; }
"INC"                   { return INC; }
"MUL"                   { return MUL; }
"MULS"                  { return MULS; }
"MULSU"                 { return MULSU; }
"SBC"                   { return SBC; }
"SBCI"                  { return SBCI; }
"SBIW"                  { return SBIW; }
"SUB"                   { return SUB; }
"SUBI"                  { return SUBI; }

    /* Логические команды */
"AND"                   { return AND; }
"ANDI"                  { return ANDI; }
"OR"                    { return OR; }
"ORI"                   { return ORI; }
"EOR"                   { return EOR; }
"COM"                   { return COM; }
"NEG"                   { return NEG; }
"SBR"                   { return SBR; }
"CBR"                   { return CBR; }

    /* Команды сравнения */
"CP"                    { return CP; }
"CPC"                   { return CPC; }
"CPI"                   { return CPI; }
"CPSE"                  { return CPSE; }

    /* Команды пересылки */
"MOV"                   { return MOV; }
"MOVW"                  { return MOVW; }
"LDI"                   { return LDI; }
"LD"                    { return LD; }
"LDD"                   { return LDD; }
"LDS"                   { return LDS; }
"ST"                    { return ST; }
"STD"                   { return STD; }
"STS"                   { return STS; }
"LPM"                   { return LPM; }
"SPM"                   { return SPM; }
"IN"                    { return IN; }
"OUT"                   { return OUT; }
"PUSH"                  { return PUSH; }
"POP"                   { return POP; }

    /* Команды переходов */
"RJMP"                  { return RJMP; }
"IJMP"                  { return IJMP; }
"JMP"                   { return JMP; }
"RCALL"                 { return RCALL; }
"ICALL"                 { return ICALL; }
"CALL"                  { return CALL; }
"RET"                   { return RET; }
"RETI"                  { return RETI; }

    /* Команды работы с битами */
"LSL"                   { return LSL; }
"LSR"                   { return LSR; }
"ROL"                   { return ROL; }
"ROR"                   { return ROR; }
"ASR"                   { return ASR; }
"SWAP"                  { return SWAP; }
"BSET"                  { return BSET; }
"BCLR"                  { return BCLR; }
"BST"                   { return BST; }
"BLD"                   { return BLD; }
"SEC"                   { return SEC; }
"CLC"                   { return CLC; }
"SEN"                   { return SEN; }
"CLN"                   { return CLN; }
"SEZ"                   { return SEZ; }
"CLZ"                   { return CLZ; }
"SEI"                   { return SEI; }
"CLI"                   { return CLI; }
"SES"                   { return SES; }
"CLS"                   { return CLS; }
"SEV"                   { return SEV; }
"CLV"                   { return CLV; }
"SET"                   { return SET; }
"CLT"                   { return CLT; }
"SEH"                   { return SEH; }
"CLH"                   { return CLH; }
"SBI"                   { return SBI; }
"CBI"                   { return CBI; }

    /* Условные переходы */
"BRBS"                  { return BRBS; }
"BRBC"                  { return BRBC; }
"BREQ"                  { return BREQ; }
"BRNE"                  { return BRNE; }
"BRCS"                  { return BRCS; }
"BRCC"                  { return BRCC; }
"BRSH"                  { return BRSH; }
"BRLO"                  { return BRLO; }
"BRMI"                  { return BRMI; }
"BRPL"                  { return BRPL; }
"BRGE"                  { return BRGE; }
"BRLT"                  { return BRLT; }
"BRHS"                  { return BRHS; }
"BRHC"                  { return BRHC; }
"BRTS"                  { return BRTS; }
"BRTC"                  { return BRTC; }
"BRVS"                  { return BRVS; }
"BRVC"                  { return BRVC; }
"BRIE"                  { return BRIE; }
"BRID"                  { return BRID; }

    /* Специальные команды */
"NOP"                   { return NOP; }
"SLEEP"                 { return SLEEP; }
"WDR"                   { return WDR; }
"BREAK"                 { return BREAK; }

    /* Директивы ассемблера */
".def"                  { return DEF; }

    /* Числа */
0[xX][0-9a-fA-F]+      { 
    yylval.number = (int)strtol(yytext, NULL, 16);
    return NUMBER;
}
0[bB][01]+             { 
    yylval.number = (int)strtol(yytext+2, NULL, 2);
    return NUMBER;
}
[0-9]+                 { 
    yylval.number = atoi(yytext);
    return NUMBER;
}

    /* Метки */
[a-zA-Z_][a-zA-Z0-9_]*: {
    yytext[strlen(yytext)-1] = '\0';  // убираем двоеточие
    yylval.label = strdup(yytext);
    return LABEL_DEF;
}

[a-zA-Z_][a-zA-Z0-9_]* {
    yylval.label = strdup(yytext);
    return IDENTIFIER;
}

    /* Операторы и разделители */
","                     { return COMMA; }
"+"                     { return PLUS; }
"-"                     { return MINUS; }
"X"|"x"                 { return X_REG; }
"Y"|"y"                 { return Y_REG; }
"Z"|"z"                 { return Z_REG; }

    /* Другие символы */
.                       { 
    char msg[100];
    snprintf(msg, sizeof(msg), "Неизвестный символ: %s", yytext);
    yyerror(msg);
}

%%
