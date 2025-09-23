%{
#include <stdio.h>
#include <string.h>

extern FILE* yyin;
int num_error = 0;
char buffer[100][100];
int size_buffer;
char parameters[2][100]={0};
int num_operation;
int b_operation;
char operations[100][100];
int past_priority=0;
char buf_op[10]={0};
int stack_num_param[100]={0};
int size_stack=0;
%}

%start commands

%token IF ELSE WHILE PRINT RETURN VAR NUMBER INC DEC OR AND OPEN END OBRACE EBRACE SEMICOLON ERROR MUL DEV BOR BAND RSHIFT LSHIFT ADD SUB DASS MASS AASS SASS ASS MORE LESS MEQUAL LEQUAL EQUAL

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
		{
			for(int i=0;i<100;i++){memset(buffer[i],0,100);} size_buffer=0; 
		}
		|
		RETURN
		|
		PRINT VAR
		|
		PRINT NUMBER
		;
		
operation:
		MUL
		{
			strcpy(buf_op,"MUL ");
			processingOperat(buf_op,5);
		}
		|
		DEV
		{
			strcpy(buf_op,"DEV ");
			processingOperat(buf_op,5);
		}
		|
		BOR
		{
			strcpy(buf_op,"OR ");
			processingOperat(buf_op,5);
		}
		|
		BAND
		{
			strcpy(buf_op,"AND ");
			processingOperat(buf_op,5);
		}
		|
		RSHIFT
		{
			strcpy(buf_op,"RSH ");
			processingOperat(buf_op,5);
		}
		|
		LSHIFT
		{
			strcpy(buf_op,"LSH ");
			processingOperat(buf_op,5);
		}
		;

sign:
		ADD
		{
			strcpy(buf_op,"ADD ");
			processingOperat(buf_op,4);
		}
		|
		SUB
		{
			strcpy(buf_op,"SUB ");
			processingOperat(buf_op,4);
		}
		;

exprat:
		OPEN exprat END
		{
			Priority(0,NULL);
		}
		|
		exprat sign kek
		/*{
			printf("%s, %s\n", parameters[0], parameters[1]);
		}*/
		|
		exprat operation kek
		/*{
			printf("%s, %s\n", parameters[0], parameters[1]);
		}*/
		|
		start_kek
		;
		
start_kek:
		kek
		|
		sign kek		
		;
		
kek:
		OPEN sign NUMBER END
		|
		OPEN sign VAR END
		|
		VAR unoperat
		|
		unoperat VAR
		|
		numvar
		;
		
unoperat:
		INC|DEC;
		
comp:
		MORE|LESS|MEQUAL|LEQUAL|EQUAL;
		
compare:
		assignation comp exprat compar
		|
		exprat comp exprat compar
		;
		
compar:
		|
		compar comp exprat
		;
		
assign:
		DASS|MASS|AASS|SASS|ASS;
		
numvar:
		NUMBER
		/*{
		   if(num_operation==0){
			strcpy(parameters[0],buffer[size_buffer-2]);
			strcpy(parameters[1],buffer[size_buffer-1]);
			//printf("param: %s %s\n",parameters[0],parameters[1]);
			size_buffer--;
			if(b_operation==0){
				size_buffer--;
			}
			}
		   else
		    num_operation--;
		}*/
		|
		VAR
		/*{
		   if(num_operation==0){
			strcpy(parameters[0],buffer[size_buffer-2]);
			strcpy(parameters[1],buffer[size_buffer-1]);
			//printf("param: %s %s\n",parameters[0],parameters[1]);
			size_buffer--;
			if(b_operation==0){
				size_buffer--;
			}
			}
		   else
		    num_operation--;
		}*/
		;
		
assignation:
		VAR assign assignation
		{
			printf("PUSH ");
			printf("%s, %s\n", buffer[size_buffer-2], buffer[size_buffer-1]);
			size_buffer--;
		}
		|
		VAR assign exprat
		{
			if(b_operation==1){
				printf("PUSH ");
				printf("%s, %s\n", buffer[size_buffer-2], buffer[size_buffer-1]);
				size_buffer--;
			}
			else{
				Priority(0,NULL);
				printf("POP %s\n", buffer[size_buffer-1]);
			}
		}
		/*{
			if(b_operation==1)
				printf("PUSH %s, %s\n", parameters[0], parameters[1]);
			else{
				printf("POP %s\n", buffer[size_buffer-1]);
				b_operation=1;
			}
		}*/
		|
		operation VAR assign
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

void Priority(int now_priority, char *operat){
	if(past_priority==now_priority){
		printf("%s",operations[num_operation-1]);
		if(size_stack==0||stack_num_param[size_stack-1]==1){
			printf("%s, %s\n", buffer[size_buffer-2], buffer[size_buffer-1]);
			size_buffer-=2;
			stack_num_param[size_stack]=0;
			size_stack++;
		}
		else{
			printf("%s\n", buffer[size_buffer-1]);
			size_buffer--;
		}
		strcpy(operations[num_operation-1], operat);
		return;
	}
	if(past_priority<now_priority){
		num_operation++;
		strcpy(operations[num_operation-1], operat);
		stack_num_param[size_stack]=1;
		size_stack++;
		past_priority=now_priority;
		printf("PUSH %s\n", buffer[size_buffer-2]);
		buffer[size_buffer-2]=buffer[size_buffer-1];
		size_buffer--;
		return;
	}
	if(past_priority>now_priority){
		for(int i=0;strcmp(operations[num_operation-1],"(")!=0 && num_operation!=0;i++){
			printf("%s",operations[num_operation-1]);
			num_operation--;
			if(size_stack!=0){
				if(stack_num_param[size_stack-1]==1){
					if(i==0){
						printf("%s, %s\n", buffer[size_buffer-2], buffer[size_buffer-1]);
						size_buffer-=2;
					}
					else{
						size_stack--;
						if(size_stack==0||stack_num_param[size_stack-1]==1){
							printf("%s\n", buffer[size_buffer-1]);
							size_buffer--;
						}
						else
							printf("\n");
					}
				}
				else{
					while(strcmp(operations[num_operation-1],"(")!=0 && num_operation!=0){
						if(i!=0){
							printf("%s",operations[num_operation-1]);
							num_operation--;
						}
						if(size_stack!=0)
							size_stack--;
						if(i==0&&size_stack!=0&&stack_num_param[size_stack-1]==1)
							size_stack--;
						if(size_stack==0||stack_num_param[size_stack-1]==1){
							printf("%s\n", buffer[size_buffer-1]);
							size_buffer--;
						}
						else
							printf("\n");
						i++;
					}
				}
			}
			else
			{
				printf("%s, %s\n", buffer[size_buffer-2], buffer[size_buffer-1]);
				size_buffer-=2;
			}
		}
		stack_num_param[size_stack]=0;
		size_stack++;
		if(operat!=NULL){
			num_operation++;
			strcpy(operations[num_operation-1], operat);
			past_priority=now_priority;
		}
		return;
	}
}
  
void processingOperat(char *op, int pri){
	if(num_operation==0){
		num_operation++;
		strcpy(operations[num_operation-1], op);
		past_priority = pri;
	}
	else{
		Priority(pri, op);
	}
	return;
}
  
int main(int argc, void *argv[])
{
	yylval=1;
    yyin = fopen(argv[1],"r");
	for(int i=0;i<100;i++){memset(buffer[i],0,100);}
	for(int i=0;i<100;i++){memset(operations[i],0,100);}	
	size_buffer=0;
	num_operation=0;
	b_operation=1;
    yyparse();
	fclose(yyin);
} 
