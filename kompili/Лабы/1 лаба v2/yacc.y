%{
#include <stdio.h>
#include <string.h>

extern FILE* yyin;
int num_error = 0;
%}

%start commands

%token IF ELSE WHILE PRINT RETURN VAR NUMBER OPERATION INC DEC ASSIGN COMPARE OR AND OPEN END OBRACE EBRACE SEMICOLON ERROR SIGN

%%
commands: /* empty */
        | commands command
        ;

command:
		operations
		|
        condition
        |
        cycle
		|
		ERROR
		{
			yyerror(NULL);
			num_error++;
		}
		;

operations:
		|
		operations operat SEMICOLON operations
		|
		OBRACE operations EBRACE
		|
		SEMICOLON
		/*{
			yyerror(NULL);
			num_error++;
		}*/
		;

operat:
		lol
		|
		assignation
		|
		RETURN
		|
		PRINT VAR
		|
		PRINT NUMBER
		;
		
exprat:
		OPEN exprat END
		|
		exprat SIGN kek
		|
		exprat OPERATION kek
		|
		start_kek
		;
		
start_kek:
		kek
		|
		SIGN kek		
		;
		
kek:
		OPEN SIGN NUMBER END
		|
		OPEN SIGN VAR END
		|
		NUMBER
		|
		VAR unoperat
		|
		unoperat VAR
		|
		VAR
		;
		
unoperat:
		INC|DEC;
		
compare:
		assignation COMPARE exprat compar
		|
		exprat COMPARE exprat compar
		;
		
compar:
		|
		compar COMPARE exprat
		;
		
assignation:
		VAR ASSIGN assignation
		|
		VAR ASSIGN exprat
		|
		OPERATION VAR ASSIGN
		{
			yyerror(NULL);
			num_error++;
		}
		;
		
condition:
		IF OPEN condit END body other;
		
condit:
		condit andor lol
		|
		lol;
	
lol:
		compare
		|
		exprat;
	
andor:
		AND|OR;
	
other:	|
		ELSE body
		|
		ELSE condition
		;
		
body:
		OBRACE commands EBRACE
		|
		operat SEMICOLON
		|
		condition
		|
		cycle
		;
		
cycle:
		WHILE OPEN condit END body
		|
		WHILE OPEN condit END SEMICOLON;
%%
void yyerror(const char *str)
{
        fprintf(stderr,"ERROR in line %i\n", yylval);
}
 
int yywrap()
{
		if(num_error==0)
			printf("OK\n");
        return 1;
} 
  
int main(int argc, void *argv[])
{
	yylval=1;
    yyin = fopen(argv[1],"r");
    yyparse();
	fclose(yyin);
} 
