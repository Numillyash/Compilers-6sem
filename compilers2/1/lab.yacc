%{
    #include <iostream>
	extern int yylineno;
	extern int yylex();
	bool error_ = 0;

    void yyerror(const char *s)
	{
        std::cout << "не ок" << std::endl;
		std::cout << s << ", line " << yylineno << std::endl;
		error_ = 1;
	}

%}

%start commands
%token NUMBER VAR IF PRINT RETURN WHILE ELSE INC DEC

%%
commands: 
            | command
            ;
command:    
            Expresion 
            | command Expresion 
            ;
Expresion:
            Equality ';'
            | IF '(' Compare ')' '{' command '}' VarElse
            | IF '(' Compare ')' command VarElse
            | WHILE '(' Compare ')' '{' command '}'
            | WHILE '(' Compare ')' command
            | PRINT '(' V ')' ';'
            | RETURN ';'
            ;
VarElse:
            ELSE '{' command '}'
            | ELSE command
            |
            ;
Compare:    
            V
            | Calc '<' '=' Calc
            | Calc '<' Calc
            | Calc '>' '=' Calc
            | Calc '>' Calc
            | Calc '=' '=' Calc
            | Calc '!' '=' Calc
            ;
Equality:
            VarIncDec
            | VAR '=' E
            | VAR '+' '=' V
            | VAR '-' '=' V
            | VAR '*' '=' V
            | VAR '/' '=' V
            | VAR '%' '=' V
            ;
E: 
            Compare
            | Calc
            | VAR '=' E
            | NUMBER
            ;
VarIncDec:
            VAR
            | VAR INC
            | INC VAR
            | DEC VAR
            | VAR DEC
            | '-' V
            ;
Calc:
            Calc '+' T
            | Calc '-' T
            | T
            ;
T:          T '*' V
			| T '/' V
			| T '%' V
			| V
			;
V:         
            NUMBER
            | VarIncDec
            | '(' Calc ')'
            ;
%%


int main() 
{
	yyparse();
	if(error_ == 0)
		printf("OK\n");
}