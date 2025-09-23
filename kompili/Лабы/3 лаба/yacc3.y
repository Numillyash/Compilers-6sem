%{
#include <stdio.h>
#include <string.h>
FILE *object;

extern FILE* yyin;
int num_error = 0;
char buffer[100][100];
int size_buffer;
char parameters[2][100]={0};
int num_ass;
int out_assign=1;
char assignations[100][100];
int b_ass=1;
int flag_ass=0;
int past_priority=0;
char buf_op[10]={0};
int stack_num_param[100]={0};
int size_stack=0;

int num_numvar=0;
int b_jmp=1;
char labels[26][3]={0};
int unused_label=-1;
int orAnd[100]={0};//or - 0, and - 1
int size_orAnd=0;
int pass_orAnd=0;
int b_orAnd=0;
char buf_compare[4]={0},buf_reverseCompare[4]={0};
int controlParams=0;
int futParam=1;
int b_while=1;
char labelWhile[4]={0};
int ifwhile[100]={0};//0-if,1-while
int size_ifwhile=0;
int b_else=1;
int else_body=1;
int pushmul1=1;
%}

%start commands

%token IF ELSE WHILE PRINT RETURN VAR NUMBER INC DEC OR AND OPEN END OBRACE EBRACE SEMICOLON ERROR MUL DEV BOR BAND RSHIFT LSHIFT ADD SUB DASS MASS AASS SASS ASS MORE LESS MEQUAL LEQUAL EQUAL REM NOTEQUAL

%right DASS MASS AASS SASS ASS
%left BOR BAND
%left MORE LESS MEQUAL LEQUAL EQUAL NOTEQUAL
%left OR AND
%left RSHIFT LSHIFT
%left ADD SUB
%left MUL DEV REM
%left INC DEC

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
		operations operat semicolon
		{
			num_numvar=0;
			flag_ass=0;
			out_assign=1;
			b_ass=1;
		}
		|
		OBRACE operations EBRACE
		;
		
semicolon:
		SEMICOLON
		|
		semicolon SEMICOLON
		;

operat:
		exprat
		|
		RETURN
		{
			fprintf(object, "RET\n");
		}
		|
		PRINT VAR
		{
			fprintf(object, "PRNT %s\n", buffer[size_buffer-1]);
			size_buffer--;
			for(int i=0;i<size_buffer;i++)
				printf("---%s\n", buffer[i]);
		}
		|
		PRINT NUMBER
		{
			fprintf(object, "PRNT %s\n", buffer[size_buffer-1]);
			size_buffer--;
		}
		;

exprat:
		OPEN exprat END
		|
		exprat ADD exprat
		{
			fprintf(object, "ADD\n");
			if(b_jmp==0)
				controlParams--;
		}
		|
		exprat SUB exprat
		{
			fprintf(object, "SUB\n");
			if(b_jmp==0)
				controlParams--;
		}
		|
		exprat MUL exprat
		{
			fprintf(object, "MUL\n");
			if(b_jmp==0)
				controlParams--;
		}
		|
		exprat DEV exprat
		{
			fprintf(object, "DEV\n");
			if(b_jmp==0)
				controlParams--;
		}
		|
		exprat REM exprat
		{
			fprintf(object, "REM\n");
			if(b_jmp==0)
				controlParams--;
		}
		|
		exprat INC
		{
			if(num_numvar==1)
				fprintf(object, "PUSH %s\n", buffer[size_buffer-1]);
			fprintf(object, "INC\nPOP %s\n", buffer[size_buffer-1]);
		}
		|
		exprat DEC
		{
			if(num_numvar==1)
				fprintf(object, "PUSH %s\n", buffer[size_buffer-1]);
			fprintf(object, "DEC\nPOP %s\n", buffer[size_buffer-1]);
		}
		|
		INC exprat
		{
			if(num_numvar==1)
				fprintf(object, "PUSH %s\n", buffer[size_buffer-1]);
			fprintf(object, "INC\nPOP %s\n", buffer[size_buffer-1]);
		}
		|
		DEC exprat
		{
			if(num_numvar==1)
				fprintf(object, "PUSH %s\n", buffer[size_buffer-1]);
			fprintf(object, "DEC\nPOP %s\n", buffer[size_buffer-1]);
		}
		|
		exprat RSHIFT exprat
		{
			fprintf(object, "RSH\n");
			if(b_jmp==0)
				controlParams--;
		}
		|
		exprat LSHIFT exprat
		{
			fprintf(object, "LSH\n");
			if(b_jmp==0)
				controlParams--;
		}
		|
		exprat MORE exprat
		{
			//if(b_jmp==0){
				strcpy(buf_compare,"JM");
				strcpy(buf_reverseCompare,"JLE");
				if(size_ifwhile>1){
					fprintf(object, "PUSH %s\nPUSH %s\n", buffer[size_buffer-2], buffer[size_buffer-1]);
					size_buffer-=2;
				}
				else
					fprintf(object, "PUSH %s\n", buffer[size_buffer-1]);
				formationConditions(buf_compare,buf_reverseCompare);
				memset(buf_compare,0,4);
				memset(buf_reverseCompare,0,4);
			//}
		}
		|
		exprat LESS exprat
		{
			//if(b_jmp==0){
				strcpy(buf_compare,"JL");
				strcpy(buf_reverseCompare,"JME");
				if(size_ifwhile>1){
					fprintf(object, "PUSH %s\nPUSH %s\n", buffer[size_buffer-2], buffer[size_buffer-1]);
					size_buffer-=2;
				}
				formationConditions(buf_compare,buf_reverseCompare);
				memset(buf_compare,0,4);
				memset(buf_reverseCompare,0,4);
			//}
		}
		|
		exprat MEQUAL exprat
		{
			//if(b_jmp==0){
				strcpy(buf_compare,"JME");
				strcpy(buf_reverseCompare,"JL");
				if(size_ifwhile>1){
					fprintf(object, "PUSH %s\nPUSH %s\n", buffer[size_buffer-2], buffer[size_buffer-1]);
					size_buffer-=2;
				}
				formationConditions(buf_compare,buf_reverseCompare);
				memset(buf_compare,0,4);
				memset(buf_reverseCompare,0,4);
			//}
		}
		|
		exprat LEQUAL exprat
		{
			//if(b_jmp==0){
				strcpy(buf_compare,"JLE");
				strcpy(buf_reverseCompare,"JM");
				if(size_ifwhile>1){
					fprintf(object, "PUSH %s\nPUSH %s\n", buffer[size_buffer-2], buffer[size_buffer-1]);
					size_buffer-=2;
				}
				formationConditions(buf_compare,buf_reverseCompare);
				memset(buf_compare,0,4);
				memset(buf_reverseCompare,0,4);
			//}
		}
		|
		exprat EQUAL exprat
		{
			//if(b_jmp==0){
				strcpy(buf_compare,"JE");
				strcpy(buf_reverseCompare,"JNE");
				if(size_ifwhile>1||b_else==0){
					fprintf(object, "PUSH %s\nPUSH %s\n", buffer[size_buffer-2], buffer[size_buffer-1]);
					size_buffer-=2;
				}
				printf("%i\n",size_ifwhile);
				formationConditions(buf_compare,buf_reverseCompare);
				memset(buf_compare,0,4);
				memset(buf_reverseCompare,0,4);
			//}
		}
		|
		exprat NOTEQUAL exprat
		{
			//if(b_jmp==0){
				strcpy(buf_compare,"JNE");
				strcpy(buf_reverseCompare,"JE");
				if(size_ifwhile>1){
					fprintf(object, "PUSH %s\nPUSH %s\n", buffer[size_buffer-2], buffer[size_buffer-1]);
					size_buffer-=2;
				}
				formationConditions(buf_compare,buf_reverseCompare);
				memset(buf_compare,0,4);
				memset(buf_reverseCompare,0,4);
			//}
		}
		|
		exprat BOR exprat
		{
			fprintf(object, "OR\n");
			if(b_jmp==0)
				controlParams--;
		}
		|
		exprat BAND exprat
		{
			fprintf(object, "AND\n");
			if(b_jmp==0)
				controlParams--;
		}
		|
		exprat OR exprat
		{
			orAnd[size_orAnd]=0;
			size_orAnd++;
		}
		|
		exprat AND exprat
		{
			orAnd[size_orAnd]=1;
			size_orAnd++;
		}
		|
		exprat DASS exprat
		{
			fprintf(object, "DEV\nPOP\n");
		}
		|
		exprat MASS exprat
		{
			fprintf(object, "MUL\nPOP\n");
		}
		|
		exprat AASS exprat
		{
			fprintf(object, "ADD\nPOP\n");
		}
		|
		exprat SASS exprat
		{
			fprintf(object, "SUB\nPOP\n");
		}
		|
		exprat ASS exprat
		{
			if(flag_ass==0){
				if(pushmul1==1)
					fprintf(object, "PUSH %s\n", buffer[size_buffer-1]);
				else
					pushmul1=1;
				fprintf(object, "POP %s\n", assignations[num_ass-1]);
				size_buffer--;
				flag_ass=1;
				out_assign=0;
			}
			else if(out_assign==1){
				fprintf(object, "POP %s\n", assignations[num_ass-1]);
				out_assign=0;
			}
			else{
				if(pushmul1==1)
					fprintf(object, "PUSH %s\n", assignations[num_ass-1]);
				else
					pushmul1=1;
				fprintf(object, "POP %s\n", assignations[num_ass-2]);
				num_ass--;
			}
		}
		|
		ADD exprat %prec INC
		|
		SUB exprat %prec INC
		{
			//if(num_numvar==1)
				fprintf(object, "PUSH %s\n", buffer[size_buffer-1]);
				pushmul1=0;
			fprintf(object, "MUL -1\n");
		}
		|
		numvar
		{
			if(b_while==0&&num_numvar==0){
				unused_label++;
				fprintf(object, "%s\n", labels[unused_label]);
				strcpy(labelWhile,labels[unused_label]);
				memset(labels[unused_label],0,3);
			}
			if(num_numvar!=0&&b_ass!=0){
				if(flag_ass==0||futParam==0){
					if(b_jmp==0&&controlParams>=2){
						futParam=0;
						controlParams=0;
					}
					else
					{
						fprintf(object, "PUSH %s\nPUSH %s\n", buffer[size_buffer-2], buffer[size_buffer-1]);
						//size_buffer-=2;
						futParam=1;
					}
					if(b_jmp==0&&futParam!=0)
						controlParams+=2;
					flag_ass=1;
				}
				else{
					if(b_jmp==0&&controlParams>=2){
						futParam=0;
						controlParams=0;
					}
					else{
						fprintf(object, "PUSH %s\n", buffer[size_buffer-1]);
						size_buffer--;
						futParam=1;
					}
					if(b_jmp==0&&futParam!=0)
						controlParams++;
				}
			}
			b_ass=1;
			num_numvar++;
		}
		;
		
numvar:
		NUMBER
		|
		VAR
		;
		
condition:
		IF OPEN exprat END body other
		;
	
other:	|
		ELSE{
	
				unused_label++;
				fprintf(object, "JMP %s\n", labels[unused_label]);
										int i=0;
			if(size_ifwhile<=1)
				for(;labels[i][0]!='.'&&i<unused_label;i++);
			else
				i=unused_label;
			fprintf(object, "%s\n", labels[i]);
			memset(labels[i],0,3);
		}			
		body
		{
						int i=0;
			if(size_ifwhile<=1)
				for(;labels[i][0]!='.'&&i<unused_label;i++);
			else
				i=unused_label;
			fprintf(object, "%s\n", labels[i]);
			memset(labels[i],0,3);
		}
		/*{
			int i=0;
			for(;labels[i][0]!='.'&&i<unused_label;i++);
			fprintf(object, "%s\n", labels[i]);
			memset(labels[i],0,3);
		}*/
		;
		
body:
		OBRACE commands EBRACE
		{
			if(else_body==1)
				endIfWhile();
			else
				else_body=1;
		}
		|
		operat semicolon
		{
			num_numvar=0;
			flag_ass=0;
			out_assign=1;
			b_ass=1;
			if(else_body==1)
				endIfWhile();
			else
				else_body=1;
		}
		|
		condition
		{
			if(else_body==1)
				endIfWhile();
			else
				else_body=1;
		}
		|
		cycle
		{
			if(else_body==1)
				endIfWhile();
			else
				else_body=1;
		}
		;
		
cycle:
		WHILE OPEN exprat END body
		;
%%
void yyerror(const char *str)
{
        fprintf(stderr,"ERROR in line %i\n", yylval);
}
 
int yywrap()
{
		/*if(num_error==0)
			printf("OK\n");*/
        return 1;
} 

void zeroin(){
	memset(orAnd,0,100);
	size_orAnd=0;
	b_orAnd=0;
	pass_orAnd=0;
}

void endIfWhile(){
	int size=size_ifwhile-1;
	if(b_jmp==0)
		size=size_ifwhile-2;
	if(ifwhile[size]==0){


			zeroin();
	}
	else{
			fprintf(object, "JMP %s\n", labelWhile);
			int i=0;
			if(size_ifwhile<=1)
				for(;labels[i][0]!='.'&&i<unused_label;i++);
			else
				i=unused_label;
			fprintf(object, "%s\n", labels[i]);
			memset(labels[i],0,3);
			zeroin();
	}
	if(b_jmp==0)
		ifwhile[size_ifwhile-2]=ifwhile[size_ifwhile-1];
	size_ifwhile--;
}

void formationConditions(char* compare, char* reverseCompare){
	if(size_orAnd==0){
		if(b_orAnd==0){
			if(b_else!=0)
				unused_label++;
			else{
				b_else=1;
				else_body=0;
			}
			b_orAnd=1;
		}
		if(size_ifwhile>1)
			unused_label++;
		fprintf(object, "%s %s\n", reverseCompare, labels[unused_label]);
		return;
	}
	else
		b_orAnd=0;
	if(size_orAnd==pass_orAnd){
		if(orAnd[size_orAnd-1]==0){
			unused_label++;
			fprintf(object, "%s %s\n", reverseCompare, labels[unused_label]);
			int i=0;
			for(;labels[i][0]!='.'&&i<unused_label;i++);
			fprintf(object, "%s\n", labels[i]);
			memset(labels[i],0,3);
		}
		else
			fprintf(object, "%s %s\n", reverseCompare, labels[unused_label]);
	}
	else{
		if(pass_orAnd==0){
			if(b_else!=0)
				unused_label++;
			else{
				else_body=0;
				b_else=1;
			}
			if(orAnd[0]==0)
				fprintf(object, "%s %s\n", compare, labels[unused_label]);
			else
				fprintf(object, "%s %s\n", reverseCompare, labels[unused_label]);
		}
		else{
			if(orAnd[pass_orAnd]==orAnd[pass_orAnd-1]){
				switch(orAnd[pass_orAnd]){
					case 0:
						fprintf(object, "%s %s\n", compare, labels[unused_label]);
						break;
					case 1:
						fprintf(object, "%s %s\n", reverseCompare, labels[unused_label]);
						break;
				}
			}
			else{
				if(orAnd[pass_orAnd]==0){//следующая операция OR, предыдущая - AND
					unused_label++;
					fprintf(object, "%s %s\n", compare, labels[unused_label]);
				}
				else{
					unused_label++;
					fprintf(object, "%s %s\n", reverseCompare, labels[unused_label]);
				}
				int i=0;
				for(;labels[i][0]!='.'&&i<unused_label;i++);
				fprintf(object, "%s\n", labels[i]);
				memset(labels[i],0,3);
			}
		}
	}
	pass_orAnd++;
}

int main(int argc, void *argv[])
{
	object = fopen("yacc.obj","w+");
	yylval=1;
    yyin = fopen(argv[1],"r");
	for(int i=0;i<100;i++){memset(buffer[i],0,100);}
	for(int i=0;i<100;i++){memset(assignations[i],0,100);}	
	char c='a';
	for(int i=0;i<26;i++){
		labels[i][0]='.';
		labels[i][1]=c;
		c++;
	}
	size_buffer=0;
	num_ass=0;
    yyparse();
	fclose(yyin);
} 
