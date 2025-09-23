%{
#include <stdio.h>
#include "yacc.tab.h"
%}
%%
if                                      printf("IF "); return IF;
else                                    printf("ELSE "); return ELSE;
while                                   printf("WHILE "); return WHILE;
print                                   printf("PRINT "); return PRINT;
return                                  printf("RETURN "); return RETURN;
[a-zA-Z_][a-zA-Z0-9_]*                  printf("VAR "); return VAR;
[0-9]+                                  printf("NUMBER "); return NUMBER;
(\*)|(\/)|(\|)|(\&)|(<<)|(>>)           printf("OPERATION "); return OPERATION;
(\+)|(\-)                               printf("SIGN "); return SIGN;
(\+\+)                                  printf("INC "); return INC;
(\-\-)                                  printf("DEC "); return DEC;
(\/=)|(\*=)|(\+=)|(-=)|=                printf("ASSIGN "); return ASSIGN;
>|<|>=|<=|==                            printf("COMPARE "); return COMPARE;
(\|\|)                                  printf("OR "); return OR;
(&&)                                    printf("AND "); return AND;
\(                                      printf("OPEN "); return OPEN;
\)                                      printf("END "); return END;
\{                                      printf("OBRACE "); return OBRACE;
\}                                      printf("EBRACE "); return EBRACE;
;                                       printf("SEMICOLON "); return SEMICOLON;
(\r\n)|\n                               printf("\n"); yylval++;
[ \t]+                                  /* игнорируем пробелы и знаки табуляции */
.                                       return ERROR;
%%