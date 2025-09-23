%{
#include <stdio.h>
#include "yacc.tab.h"
%}
%%
if                                      return IF;
else                                    return ELSE;
while                                   return WHILE;
print                                   return PRINT;
return                                  return RETURN;
[a-zA-Z_][a-zA-Z0-9_]*                  return VAR;
[0-9]+                                  return NUMBER;
(\*)|(\/)|(\|)|(\&)|(<<)|(>>)           return OPERATION;
(\+)|(\-)                               return SIGN;
(\+\+)                                  return INC;
(\-\-)                                  return DEC;
(\/=)|(\*=)|(\+=)|(-=)|=                return ASSIGN;
>|<|>=|<=|==                            return COMPARE;
(\|\|)                                  return OR;
(&&)                                    return AND;
\(                                      return OPEN;
\)                                      return END;
\{                                      return OBRACE;
\}                                      return EBRACE;
;                                       return SEMICOLON;
(\r\n)|\n                               yylval++;
[ \t]+                                  /* игнорируем пробелы и знаки табуляции */
.                                       return ERROR;
%%