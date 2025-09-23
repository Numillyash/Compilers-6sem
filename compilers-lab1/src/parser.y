%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int yylex(void);
void yyerror(const char* s);
extern int yylineno;
extern char yy_last_token[128];

static int had_error = 0;
%}

/* Локации + подробные ошибки */
%locations
%define parse.error detailed

/* Тип значения */
%define api.value.type {union {
    int ival;
}}

/* Токены */
%token IF ELSE WHILE PRINT RETURN
%token VAR NUMBER
%token EQ NE LE GE

/* Приоритеты выражений */
%left EQ NE
%left LE GE '<' '>'
%left '+' '-'
%left '*' '/' '%'
%precedence UMINUS

/* ВАЖНО: порядок! IFX объявляем РАНЬШЕ, чем ELSE,
   чтобы ELSE имел более высокий приоритет (решает "dangling else"). */
%precedence IFX
%precedence ELSE

%%

program
    : stmts
    ;

stmts
    : %empty
    | stmts stmt
    ;

stmt
    : block
    | expr ';'
    | VAR '=' expr ';'
    | IF '(' cond ')' stmt %prec IFX         /* if без else */
    | IF '(' cond ')' stmt ELSE stmt         /* if с else / else if-цепочки */
    | WHILE '(' cond ')' stmt
    | PRINT '(' expr ')' ';'
    | PRINT expr ';'
    | RETURN ';'
    ;

block
    : '{' stmts '}'
    ;

cond
    : expr
    ;

expr
    : NUMBER
    | VAR
    | '(' expr ')'
    | expr '+' expr
    | expr '-' expr
    | expr '*' expr
    | expr '/' expr
    | expr '%' expr
    | '-' expr %prec UMINUS
    | expr '<' expr
    | expr '>' expr
    | expr LE expr
    | expr GE expr
    | expr EQ expr
    | expr NE expr
    ;

%%

void yyerror(const char* s) {
    had_error = 1;
    fprintf(stdout, "не ок: %s (строка %d, столбец %d..%d, токен: '%s')\n",
            s, yylloc.first_line, yylloc.first_column, yylloc.last_column,
            yy_last_token[0] ? yy_last_token : "?");
}

int main(void) {
    if (yyparse() == 0 && !had_error) {
        printf("OK\n");
        return 0;
    } else {
        return 1;
    }
}
