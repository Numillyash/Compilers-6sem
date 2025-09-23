%{
	#include <stdio.h>
	#include "y.tab.h"
	int area = 1;
	void err(char c)
	{
		printf ("Unexpected character %c line: %d\n", c, yylineno);
		exit(1);
	}
%}

%option yylineno

%%
"if"			{ return IF; }
"else"			{ return ELSE; }
"while"			{ return WHILE; }
"return"		{ return RETURN; }
"print"			{ return PRINT; }
">>="			{ yylval.number=LR_ASSIGN; return LR_ASSIGN; }
"<<="			{ yylval.number=LS_ASSIGN; return LS_ASSIGN; }
"+="			{ yylval.number=ADD_ASSIGN; return ADD_ASSIGN; }
"-="			{ yylval.number=SUB_ASSIGN; return SUB_ASSIGN; }
"*="			{ yylval.number=MUL_ASSIGN; return MUL_ASSIGN; }
"/="			{ yylval.number=DIV_ASSIGN; return DIV_ASSIGN; }
"%="			{ yylval.number=MOD_ASSIGN; return MOD_ASSIGN; }
"&="			{ yylval.number=AND_ASSIGN; return AND_ASSIGN; }
"^="			{ yylval.number=XOR_ASSIGN; return XOR_ASSIGN; }
"|="			{ yylval.number=OR_ASSIGN; return OR_ASSIGN; }
">>"			{ yylval.number=LR_OP; return LR_OP; }
"<<"			{ yylval.number=LS_OP; return LS_OP; }
"++"			{ yylval.number=INC_OP; return INC_OP; }
"--"			{ yylval.number=DEC_OP; return DEC_OP; }
"&&"			{ yylval.number=AND_OP; return AND_OP; }
"||"			{ yylval.number=OR_OP; return OR_OP; }
"<="			{ yylval.number=LE_OP; return LE_OP; }
">="			{ yylval.number=ME_OP; return ME_OP; }
"=="			{ yylval.number=E_OP; return E_OP; }
"!="			{ yylval.number=NE_OP; return NE_OP; }
";"				{ return ';'; }
"{"				{ area++; return '{'; }
"}"				{ area--; return '}'; }
"="				{ return ASSIGN; }
"("				{ return '('; }
")"				{ return ')'; }
"&"				{ yylval.number=BIT_AND_OP; return BIT_AND_OP; }
"~" 			{ yylval.number=INV_UNOP; return INV_UNOP; }
"!"				{ yylval.number=NOT_UNOP; return NOT_UNOP; }
"-"				{ yylval.number=SUB_OP; return SUB_OP; }
"+"				{ yylval.number=ADD_OP; return ADD_OP; }
"*"				{ yylval.number=MUL_OP; return MUL_OP; }
"/"				{ yylval.number=DIV_OP; return DIV_OP; }
"%"				{ yylval.number=MOD_OP; return MOD_OP; }
"<"				{ yylval.number=L_OP; return L_OP; }
">"				{ yylval.number=M_OP; return M_OP; }
"^"				{ yylval.number=XOR_OP; return XOR_OP; }
"|"				{ yylval.number=BIT_OR_OP; return BIT_OR_OP; }
[ \t\r\n] 		;
[0-9]+	       	{ yylval.string=strdup(yytext); return CONSTANT; }
[a-zA-Z_][a-zA-Z0-9_]*  { yylval.string=strdup(yytext); return VAR; }
.				err(*yytext);
%%