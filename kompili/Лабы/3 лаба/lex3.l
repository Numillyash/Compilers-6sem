%{
#include <stdio.h>
#include <string.h>
#include "yacc3.tab.h"
extern char buffer[100][100];
extern int size_buffer;
extern int num_ass;
extern char assignations[100][100];
extern int b_ass;
extern int b_jmp;
extern int num_numvar;
extern int flag_ass;
extern int b_while;
extern int ifwhile[100];
extern int size_ifwhile;
extern int b_else;
%}
%%
if                                      ifwhile[size_ifwhile]=0; size_ifwhile++; b_jmp=0; return IF;
else                                    b_else=0; return ELSE;
while                                   ifwhile[size_ifwhile]=1; size_ifwhile++; b_jmp=0; b_while=0; return WHILE;
print                                   return PRINT;
return                                  return RETURN;
[a-zA-Z_][a-zA-Z0-9_]*                  strcpy(buffer[size_buffer],yytext); size_buffer++; return VAR;
[0-9]+                                  strcpy(buffer[size_buffer],yytext); size_buffer++; return NUMBER;
(\*)                                    return MUL;
(\/)                                    return DEV;
(\%)                                    return REM;
(\|)                                    return BOR;
(\&)                                    return BAND;
(<<)                                    return RSHIFT;
(>>)                                    return LSHIFT;
(\+)                                    return ADD;
(\-)                                    return SUB;
(\+\+)                                  return INC;
(\-\-)                                  return DEC;
(\/=)                                   strcpy(assignations[num_ass], buffer[size_buffer-1]); num_ass++; return DASS;
(\*=)                                   strcpy(assignations[num_ass], buffer[size_buffer-1]); num_ass++; return MASS;
(\+=)                                   strcpy(assignations[num_ass], buffer[size_buffer-1]); num_ass++; return AASS;
(-=)                                    strcpy(assignations[num_ass], buffer[size_buffer-1]); num_ass++; return SASS;
=                                       b_ass=0; strcpy(assignations[num_ass], buffer[size_buffer-1]); num_ass++; size_buffer--; return ASS;
>                                       return MORE;
\<                                      return LESS;
(>=)                                    return MEQUAL;
(<=)                                    return LEQUAL;
(==)                                    return EQUAL;
(!=)                                    return NOTEQUAL;
(\|\|)                                  return OR;
(&&)                                    return AND;
\(                                      return OPEN;
\)                                      if(b_jmp==0){num_numvar=0; flag_ass=0; b_jmp=1; b_while=1;} return END;
\{                                      return OBRACE;
\}                                      return EBRACE;
;                                       return SEMICOLON;
(\r\n)|\n                               yylval++;
[ \t]+                                  /* игнорируем пробелы и знаки табуляции */
.                                       return ERROR;
%%