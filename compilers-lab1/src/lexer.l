%{
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include "parser.tab.h"

int yycol = 1;
char yy_last_token[128] = "";

#define YY_USER_ACTION                                   \
    yylloc.first_line = yylloc.last_line = yylineno;     \
    yylloc.first_column = yycol;                         \
    yycol += yyleng;                                     \
    yylloc.last_column = yycol - 1;
%}

%option noyywrap
%option yylineno
%option noinput
%option nounput
%x COMMENT

%%

"if"        { strncpy(yy_last_token, yytext, sizeof(yy_last_token)-1); return IF; }
"else"      { strncpy(yy_last_token, yytext, sizeof(yy_last_token)-1); return ELSE; }
"while"     { strncpy(yy_last_token, yytext, sizeof(yy_last_token)-1); return WHILE; }
"print"     { strncpy(yy_last_token, yytext, sizeof(yy_last_token)-1); return PRINT; }
"return"    { strncpy(yy_last_token, yytext, sizeof(yy_last_token)-1); return RETURN; }

"=="        { strncpy(yy_last_token, yytext, sizeof(yy_last_token)-1); return EQ; }
"!="        { strncpy(yy_last_token, yytext, sizeof(yy_last_token)-1); return NE; }
"<="        { strncpy(yy_last_token, yytext, sizeof(yy_last_token)-1); return LE; }
">="        { strncpy(yy_last_token, yytext, sizeof(yy_last_token)-1); return GE; }

[0-9]+      { yylval.ival = atoi(yytext);
              strncpy(yy_last_token, yytext, sizeof(yy_last_token)-1);
              return NUMBER; }

[A-Za-z_][A-Za-z0-9_]* {
              strncpy(yy_last_token, yytext, sizeof(yy_last_token)-1);
              return VAR;
            }

[ \t\r]+    { /* skip spaces/tabs */ }
"//".*      { /* skip single-line comments */ }

"/*"        { BEGIN(COMMENT); }
<COMMENT>"*/" { BEGIN(INITIAL); }
<COMMENT>\n   { yycol = 1; }
<COMMENT>.    { /* eat */ }

\n          { yycol = 1; }

.           { strncpy(yy_last_token, yytext, sizeof(yy_last_token)-1);
              return yytext[0]; }

%%
