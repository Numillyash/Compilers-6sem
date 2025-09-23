%{
    #include <iostream>
    #include <stdio.h>
    #include <string.h>
    #include <stdbool.h>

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

%token TAG A_OPEN B_OPEN I_OPEN P_OPEN TT_OPEN BLOCKQUOTE_OPEN CITE_OPEN CENTER_OPEN BIG_OPEN SMALL_OPEN H1_OPEN H2_OPEN H3_OPEN H4_OPEN H5_OPEN H6_OPEN SUB_OPEN SUP_OPEN PRE_OPEN FORM_OPEN INPUT_OPEN DL_OPEN DT_OPEN DD_OPEN OL_OPEN UL_OPEN LI_OPEN TABLE_OPEN CAPTION_OPEN TR_OPEN TH_OPEN TD_OPEN HTML_OPEN HEAD_OPEN BASE_OPEN LINK_OPEN META_OPEN STYLE_OPEN BODY_OPEN A_CLOSE B_CLOSE I_CLOSE P_CLOSE TT_CLOSE BLOCKQUOTE_CLOSE CITE_CLOSE CENTER_CLOSE BIG_CLOSE SMALL_CLOSE H1_CLOSE H2_CLOSE H3_CLOSE H4_CLOSE H5_CLOSE H6_CLOSE SUB_CLOSE SUP_CLOSE PRE_CLOSE FORM_CLOSE INPUT_CLOSE DL_CLOSE DT_CLOSE DD_CLOSE OL_CLOSE UL_CLOSE LI_CLOSE TABLE_CLOSE CAPTION_CLOSE TR_CLOSE TD_CLOSE TH_CLOSE HTML_CLOSE HEAD_CLOSE BODY_CLOSE WORD

%%

commands: 
    HTML_OPEN 

%%

int main() 
{
	yyparse();
	if(error_ == 0)
		printf("OK\n");
}