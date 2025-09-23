%{
    #include <iostream>
	#include "y.tab.h"
	void yyerror(const char *s);
    
%}

%option yylineno
%option noyywrap

%%
"if"						return IF;
"print"						return PRINT;
"return"					return RETURN;
"while"						return WHILE;
"else"						return ELSE;
"++"						return INC;
"--"						return DEC;
[0-9]+						return NUMBER;
[a-zA-Z_][a-zA-Z0-9_]*		return VAR;
[-{};()=<>+*/!%]			return *yytext;
[ \t\r\n] 					;
%%