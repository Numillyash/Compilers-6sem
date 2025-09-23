%{
	#include <stdio.h>
	#include "reg.h"
    #include "v.h"
	#include "label.h"

	FILE* out;
	extern FILE* yyin;

	bool err_count = 0;
	extern int yylineno;

    Node* head = NULL;
	Stack* label_head = NULL;
	registers memory;

    extern int area;
	char reg_str[256];
	int label_count = 0;

void CreateReg(int number)
{
	char str[256];
	memset(reg_str, 0, sizeof(char) * 256);
	memset(str, 0, sizeof(char) * 256);
	strcpy(reg_str, "R");
	sprintf(str, "%d", number);
	strcat(reg_str, str);
}

int FindVarInReg(char* str)
{
	if (!Search(head, str))
	{
		printf("Variable \"%s\" isn't initialized.\n", str);
		err_count = 1;
	}
}

void yyerror()
{
	printf("Error in line %d!\n", yylineno);
	err_count = 1;
}

int yywrap()
{
	if (err_count) 
		printf("The end is not reached\n");
	else printf("The end has been reached\n");
	return 1;
}
%}

%start commands
%union
{
	int number;
	char* string;
}

%type <string> VAR CONSTANT
%type <string> in_id expr in_expr in_while
%left ELSE IF RETURN PRINT WHILE VAR CONSTANT
%right <number> LR_ASSIGN  LS_ASSIGN ADD_ASSIGN SUB_ASSIGN MUL_ASSIGN DIV_ASSIGN MOD_ASSIGN AND_ASSIGN XOR_ASSIGN OR_ASSIGN ASSIGN
%left <number> OR_OP
%left <number> AND_OP
%left <number> BIT_OR_OP
%left <number> XOR_OP
%left <number> BIT_AND_OP
%left <number> E_OP NE_OP
%left <number> LE_OP ME_OP L_OP M_OP
%left <number> LR_OP LS_OP
%left <number> SUB_OP ADD_OP
%left <number> MUL_OP DIV_OP MOD_OP
%right <number> INC_OP DEC_OP INV_UNOP NOT_UNOP
%left <number> PRIOR

%%

commands:
	| commands statement
    ;

statement:
    local_area
	| command
	;

local_area:
    '{' commands '}' {  if (head) DeleteLevel(&head, area + 1);
						FreeVars(area, &memory);}
    ;

command:
    PRINT in_expr ';' { fprintf(out, "\tMOV R30, %s\n", $2);
						fprintf(out, "\tCALL print\n");
						FreeConstVarInReg(&memory);}
    | RETURN ';' {      fprintf(out, "\tRET\n");}
    | RETURN in_expr ';' {  fprintf(out, "\tMOV R30, %s\n", $2);
							fprintf(out, "\tRET\n");
							FreeConstVarInReg(&memory);}
    | in_expr ';' { FreeConstVarInReg(&memory);}
    | while
    | ifelse
    | ';'
    ;

ifelse:
    just_if ELSE local_area
    | just_if ELSE command
    | just_if
	;

just_if:
    if local_area { fprintf(out,"label_%d:\n", PopLable(&label_head));}
    | if command {  fprintf(out,"label_%d:\n",PopLable(&label_head));}
    ;

if:
    IF '(' in_expr ')' {    fprintf(out, "\tMOV R31, %s\n", $3);
							fprintf(out, "\tLOGJMP label_%d\n", label_count);
							PushLable(&label_head, label_count++);
							FreeConstVarInReg(&memory);}
    ;

while:
    in_while local_area {   int out_1 = PopLable(&label_head);
							int out_2 = PopLable(&label_head);
							fprintf(out,"\tJMP label_%d\nlabel_%d:\n", out_2, out_1);}
    | in_while command {    int out_1 = PopLable(&label_head);
							int out_2 = PopLable(&label_head);
							fprintf(out, "\tJMP label_%d\nlabel_%d:\n", out_2, out_1);}
    ;

in_while:
    simple_while '(' in_expr ')' {  $$ = $3;
									fprintf(out, "\tMOV R31, %s\n", $3);
								    PushLable(&label_head, ++label_count);
								    fprintf(out, "\tLOGJMP label_%d\n", label_count);
							    	label_count++;
						    		FreeConstVarInReg(&memory);}
    ;

simple_while:
    WHILE { PushLable(&label_head, label_count);
			fprintf(out, "label_%d:\n", label_count);}
    ;

in_expr:
    '(' in_expr ')' {   $$ = $2;}
    | expr {    $$ = $1;}
    ;

expr:
    in_id { FindVarInReg($1);
			int number = SearchVar($1, area, &memory, out);
			CreateReg(number);
			$$ = strdup(reg_str);}
    | CONSTANT {    int number = ConstVarInReg(area,&memory);
					CreateReg(number);
					$$ = strdup(reg_str);
					fprintf(out,"\tLOAD %s, %s\n", $$ , $1);}
    | in_id LS_ASSIGN in_expr { FindVarInReg($1);
								int number = SearchVar($1, area, &memory, out);
								CreateReg(number);
								$$ = strdup(reg_str);
								fprintf(out,"\tLS %s, %s\n",$$,$3);}
    | in_id LR_ASSIGN in_expr { FindVarInReg($1);
								int number = SearchVar($1, area, &memory, out);
								CreateReg(number);
								$$ = strdup(reg_str);
								fprintf(out,"\tLR %s, %s\n",$$,$3);}
    | in_id ADD_ASSIGN in_expr {    FindVarInReg($1);
									int number = SearchVar($1, area, &memory, out);
									CreateReg(number);
									$$ = strdup(reg_str);
									fprintf(out,"\tADD %s, %s\n",$$,$3);}
    | in_id SUB_ASSIGN in_expr {    FindVarInReg($1);
								    int number = SearchVar($1, area, &memory, out);
								    CreateReg(number);
							    	$$ = strdup(reg_str);
							    	fprintf(out,"\tSUB %s, %s\n",$$,$3);}
    | in_id MUL_ASSIGN in_expr {    FindVarInReg($1);
							    	int number = SearchVar($1, area, &memory, out);
							    	CreateReg(number);
							    	$$ = strdup(reg_str);
							    	fprintf(out,"\tMUL %s, %s\n",$$,$3);}
    | in_id DIV_ASSIGN in_expr {    FindVarInReg($1);
							        int number = SearchVar($1, area, &memory, out);
							        CreateReg(number);
						        	$$ = strdup(reg_str);
						        	fprintf(out,"\tDIV %s, %s\n",$$,$3);}
    | in_id MOD_ASSIGN in_expr {    FindVarInReg($1);
									int number = SearchVar($1, area, &memory, out);
									CreateReg(number);
									$$ = strdup(reg_str);
									fprintf(out,"\tMOD %s, %s\n",$$,$3);}
    | in_id AND_ASSIGN in_expr {    FindVarInReg($1);
									int number = SearchVar($1, area, &memory, out);
									CreateReg(number);
									$$ = strdup(reg_str);
									fprintf(out,"\tBITAND %s, %s\n",$$,$3);}
    | in_id XOR_ASSIGN in_expr {    FindVarInReg($1);
									int number = SearchVar($1, area, &memory, out);
									CreateReg(number);
									$$ = strdup(reg_str);
									fprintf(out,"\tXOR %s, %s\n",$$,$3);}
    | in_id OR_ASSIGN in_expr { FindVarInReg($1);
							    int number = SearchVar($1, area, &memory, out);
								CreateReg(number);
								$$ = strdup(reg_str);
								fprintf(out,"\tBITOR %s, %s\n",$$,$3);} 
    | in_id ASSIGN in_expr {    PushVar(&head,area,$1);
								int number = VarInReg($1,area,&memory, out);
							    CreateReg(number);
								$$ = strdup(reg_str);
								fprintf(out,"\tMOV %s, %s\n", $$, $3);}
    | INC_OP in_id {    FindVarInReg($2);
						int number = SearchVar($2, area, &memory, out);
						CreateReg(number);
						$$ = strdup(reg_str);
						fprintf(out,"\tADD %s, %d\n",$$,1);}
    | DEC_OP in_id {    FindVarInReg($2);
						int number = SearchVar($2, area, &memory, out);
						CreateReg(number);
						$$ = strdup(reg_str);
						fprintf(out,"\tSUB %s, %d\n",$$,1);}
    | in_id INC_OP %prec PRIOR {    FindVarInReg($1);
									int number = SearchVar($1, area, &memory, out);
									CreateReg(number);
									$$ = strdup(reg_str);
									fprintf(out,"\tADD %s, %d\n",$$,1);}
    | in_id DEC_OP %prec PRIOR {    FindVarInReg($1);
									int number = SearchVar($1, area, &memory, out);
									CreateReg(number);
									$$ = strdup(reg_str);
									fprintf(out,"\tSUB %s, %d\n",$$,1);}
    | SUB_OP in_expr %prec NOT_UNOP {   $$ = $2;
									    fprintf(out, "\tLOAD R29, 0\n");
									    fprintf(out, "\tSUB R29, %s\n", $2);
									    fprintf(out, "\tMOV %s, R29\n", $2);}
    | ADD_OP in_expr %prec NOT_UNOP {   $$ = $2;}
    | INV_UNOP in_expr {    $$ = $2;
							fprintf(out, "\tINV %s\n", $2);}
    | NOT_UNOP in_expr {    $$ = $2;
							fprintf(out, "\tNOT %s\n", $2);}
    | in_expr SUB_OP in_expr {  fprintf(out, "\tSUB %s, %s\n", $1, $3);
                                $$ = $1;}
    | in_expr ADD_OP in_expr {  fprintf(out, "\tADD %s, %s\n", $1, $3);
								$$ = $1;}
    | in_expr LR_OP in_expr {   fprintf(out, "\tLR %s, %s\n", $1, $3);
								$$ = $1;}
    | in_expr LS_OP in_expr {   fprintf(out, "\tLS %s, %s\n", $1, $3);
								$$ = $1;}
    | in_expr AND_OP in_expr {  fprintf(out, "\tAND %s, %s\n", $1, $3);
								$$ = $1;}
    | in_expr OR_OP in_expr {    fprintf(out, "\tOR %s, %s\n", $1, $3);
								$$ = $1;}
    | in_expr LE_OP in_expr {    fprintf(out,"\tLESSEQ %s, %s\n", $1, $3);
								$$ = $1;}
    | in_expr ME_OP in_expr {   fprintf(out,"\tMOREEQ %s, %s\n", $1, $3);
								$$ = $1;}
    | in_expr E_OP in_expr {    fprintf(out, "\tEQ %s, %s\n", $1, $3);
								$$ = $1;}
    | in_expr NE_OP in_expr {   fprintf(out, "\tNOTEQ %s, %s\n", $1, $3);
								$$ = $1;}
    | in_expr BIT_AND_OP in_expr {  fprintf(out, "\tBITAND %s, %s\n", $1, $3);
									$$ = $1;}
    | in_expr MUL_OP in_expr {  fprintf(out, "\tMUL %s, %s\n", $1, $3);
								$$ = $1;}
    | in_expr DIV_OP in_expr {  fprintf(out, "\tDIV %s, %s\n", $1, $3);
								$$ = $1;}
    | in_expr MOD_OP in_expr {  fprintf(out, "\tMOD %s, %s\n", $1, $3);
								$$ = $1;}
    | in_expr L_OP in_expr {    fprintf(out, "\tLESS %s, %s\n", $1, $3);
								$$ = $1;}
    | in_expr M_OP in_expr {    fprintf(out, "\tMORE %s, %s\n", $1, $3);
								$$ = $1;}
    | in_expr XOR_OP in_expr {  fprintf(out, "\tXOR %s, %s\n", $1, $3);
								$$ = $1;}
    | in_expr BIT_OR_OP in_expr {   fprintf(out, "\tBITOR %s, %s\n", $1, $3);
									$$ = $1;}
    ;

in_id:
    '(' in_id ')'{  $$ = $2;}
    | VAR
    ;

%%

int main(int argc, char** argv)
{
	InitMemory(&memory);
	yyin = fopen(argv[1], "r");
	out = fopen("asm_.txt", "w");
	yyparse();
	fclose(out);
	fclose(yyin);
}
