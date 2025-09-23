%{
    #include <stdio.h>
    #include <stdbool.h>

	extern int yylineno;
	extern int yylex();
	bool isGood = true;

    void yyerror(char *s)
	{
		isGood = false;
		printf("%s at line %d.\n", s, yylineno);
		return;
	}

%}

%token TAG
%token A_OPEN  B_OPEN  I_OPEN  P_OPEN BLOCKQUOTE_OPEN  CITE_OPEN  CENTER_OPEN  BIG_OPEN  SMALL_OPEN  H1_OPEN  H2_OPEN  H3_OPEN  H4_OPEN  H5_OPEN  H6_OPEN  SUB_OPEN  SUP_OPEN  PRE_OPEN  FORM_OPEN  INPUT_OPEN  DL_OPEN  DT_OPEN  DD_OPEN  OL_OPEN  UL_OPEN  LI_OPEN  TABLE_OPEN  CAPTION_OPEN  TR_OPEN  TH_OPEN  TD_OPEN  HTML_OPEN  HEAD_OPEN  TITLE_OPEN  BASE_OPEN  LINK_OPEN  META_OPEN  STYLE_OPEN  BODY_OPEN
%token A_CLOSE B_CLOSE I_CLOSE P_CLOSE BLOCKQUOTE_CLOSE CITE_CLOSE CENTER_CLOSE BIG_CLOSE SMALL_CLOSE H1_CLOSE H2_CLOSE H3_CLOSE H4_CLOSE H5_CLOSE H6_CLOSE SUB_CLOSE SUP_CLOSE PRE_CLOSE FORM_CLOSE  DL_CLOSE DT_CLOSE DD_CLOSE OL_CLOSE UL_CLOSE LI_CLOSE TABLE_CLOSE CAPTION_CLOSE TR_CLOSE TH_CLOSE TD_CLOSE HTML_CLOSE HEAD_CLOSE TITLE_CLOSE STYLE_CLOSE BODY_CLOSE
%token PROP_HREF PROP_TARGET PROP_CHARSET PROP_MEDIA PROP_REL PROP_SIZES PROP_TYPE PROP_CONTENT PROP_HTTPEQUIV PROP_NAME PROP_ACCESSKEY PROP_CLASS PROP_CONTENTIDTABLE PROP_CONTEXTMENU PROP_DIR PROP_HIDDEN PROP_ID PROP_LANG PROP_SPELLCHECK PROP_TABINDEX PROP_TITLE PROP_STYLE PROP_ACTION PROP_BACKGROUND PROP_BGCOLOR PROP_BBGPROPERTIES PROP_BOTTONMARGIN PROP_LEFTMARGIN PROP_REVERSED PROP_START PROP_ALIGN PROP_BORDER PROP_COLS PROP_HEIGHT PROP_SUMMARY PROP_WIDTH PROP_VALUE PROP_COLSPAN PROP_ROWSPAN
%token PROPERTY
%token WORD
%token OPEN_FIGURE CLOSE_FIGURE COLON COMMA

%%

document: 
    HTML_OPEN TAG head body HTML_CLOSE TAG
    ;

//				HEAD

head:
    HEAD_OPEN TAG head_instructions HEAD_CLOSE TAG
	|
    HEAD_OPEN head_attrs TAG head_instructions HEAD_CLOSE TAG
    ;

head_instructions:
    head_instruction
    |
    head_instructions head_instruction
    ;

head_instruction:
	TITLE_OPEN TAG words TITLE_CLOSE TAG
	|
    BASE_OPEN base_attrs TAG
    |
    LINK_OPEN link_attrs TAG
    |
    META_OPEN meta_attrs TAG
	|
    STYLE_OPEN style_attrs TAG style_blocks STYLE_CLOSE TAG
	|
    STYLE_OPEN TAG style_blocks STYLE_CLOSE TAG
    ;

style_blocks:
    style_block
    |
    style_blocks style_block
    ;

style_block:
    words OPEN_FIGURE style_subattrs CLOSE_FIGURE
    ;

style_subattrs:
	style_subattr
	|
	style_subattrs style_subattr
	;

style_subattr:
	WORD COLON words COMMA
	;

//				BODY

body:
    BODY_OPEN body_attrs TAG body_instructions BODY_CLOSE TAG
	|
    BODY_OPEN TAG body_instructions BODY_CLOSE TAG
	;

body_instructions:
	body_instruction
	|
	body_instructions body_instruction
	;

body_instruction:
	FORM_OPEN form_attrs TAG form_instructions FORM_CLOSE TAG
	| 
	FORM_OPEN TAG form_instructions FORM_CLOSE TAG
	|
	DL_OPEN dl_attrs TAG dl_instructions DL_CLOSE TAG
	| 
	DL_OPEN TAG dl_instructions DL_CLOSE TAG
	|
	OL_OPEN ol_attrs TAG ol_instructions OL_CLOSE TAG
	| 
	OL_OPEN TAG ol_instructions OL_CLOSE TAG
	|
	UL_OPEN ul_attrs TAG ul_instructions UL_CLOSE TAG
	| 
	UL_OPEN TAG ul_instructions UL_CLOSE TAG
	|
	TABLE_OPEN table_attrs TAG table_instructions TABLE_CLOSE TAG
	| 
	TABLE_OPEN TAG table_instructions TABLE_CLOSE TAG
	|
	text_insruction
	;

form_instructions:
	form_instruction
	|
	form_instructions form_instruction
	;

form_instruction:
	text_insruction
	|
	INPUT_OPEN TAG
	;
/*
input_attrs:
	input_attr
	|
	input_attrs input_attr
	;

input_attr:
	universal_attr
	|
	PROP_ACCESSKEY PROPERTY
	|
	PROP_ALIGN PROPERTY
	|
	PROP_BORDER PROPERTY
	|
	PROP_NAME PROPERTY
	|
	PROP_TYPE PROPERTY
	|
	PROP_VALUE PROPERTY
	;
*/

dl_instructions:
	dl_instruction
	|
	dl_instructions dl_instruction
	;

dl_instruction:
	DT_OPEN TAG text_insruction DT_CLOSE TAG DD_OPEN TAG text_insruction DD_CLOSE TAG
	|
	DT_OPEN TAG text_insruction DT_CLOSE TAG DD_OPEN dd_attrs TAG text_insruction DD_CLOSE TAG
	|
	DT_OPEN dt_attrs TAG text_insruction DT_CLOSE TAG DD_OPEN TAG text_insruction DD_CLOSE TAG
	|
	DT_OPEN dt_attrs TAG text_insruction DT_CLOSE TAG DD_OPEN dd_attrs TAG text_insruction DD_CLOSE TAG
	;

ol_instructions:
	il_instruction
	|
	ol_instructions il_instruction
	;

ul_instructions:
	il_instruction
	|
	ul_instructions il_instruction
	;

il_instruction:
	LI_OPEN TAG text_insruction LI_CLOSE TAG
	|
	LI_OPEN li_attrs TAG text_insruction LI_CLOSE TAG
	;

table_instructions:
	caption_instruction tr_instructions
	;

caption_instruction:
	CAPTION_OPEN TAG text_insruction CAPTION_CLOSE TAG
	|
	CAPTION_OPEN caption_attrs TAG text_insruction CAPTION_CLOSE TAG
	;

tr_instructions:
	tr_instruction
	|
	tr_instructions tr_instruction
	;

tr_instruction:
	TR_OPEN TAG th_instructions TR_CLOSE TAG
	|
	TR_OPEN tr_attrs TAG th_instructions TR_CLOSE TAG
	|
	TR_OPEN TAG td_instructions TR_CLOSE TAG
	|
	TR_OPEN tr_attrs TAG td_instructions TR_CLOSE TAG
	;

td_instructions:
	td_instruction
	|
	td_instructions td_instruction
	;

th_instructions:
	th_instruction
	|
	th_instructions th_instruction
	;

th_instruction:
	TH_OPEN TAG text_insruction TH_CLOSE TAG
	| 
	TH_OPEN th_attrs TAG text_insruction TH_CLOSE TAG
	;

td_instruction:
	TD_OPEN TAG text_insruction TD_CLOSE TAG
	|
	TD_OPEN td_attrs TAG text_insruction TD_CLOSE TAG
	;

//				EXTRA

text_editor_open:
	A_OPEN 
	|
	A_OPEN a_attrs
	|
	B_OPEN
	|
	B_OPEN b_attrs 
	|
	I_OPEN 
	|
	I_OPEN i_attrs 
	|
	P_OPEN
	|
	P_OPEN p_attrs
	|
	BLOCKQUOTE_OPEN
	|
	BLOCKQUOTE_OPEN blockquote_attrs
	|
	CITE_OPEN
	|
	CITE_OPEN cite_attrs
	|
	CENTER_OPEN 
	|
	BIG_OPEN
	|
	BIG_OPEN big_attrs
	|
	SMALL_OPEN
	|
	SMALL_OPEN small_attrs
	|
	H1_OPEN
	|
	H1_OPEN h_attrs
	|
	H2_OPEN
	|
	H2_OPEN h_attrs
	| 
	H3_OPEN
	|
	H3_OPEN h_attrs
	|
	H4_OPEN
	|
	H4_OPEN h_attrs
	| 
	H5_OPEN
	|
	H5_OPEN h_attrs
	| 
	H6_OPEN
	|
	H6_OPEN h_attrs
	|  
	SUB_OPEN 
	|
	SUB_OPEN sub_attrs
	| 
	SUP_OPEN 
	|
	SUP_OPEN sup_attrs
	|
	PRE_OPEN 
	|
	PRE_OPEN pre_attrs
	;

text_editor_close:
	A_CLOSE
	|
	B_CLOSE
	|
	I_CLOSE
	|
	P_CLOSE
	|
	BLOCKQUOTE_CLOSE
	|
	CITE_CLOSE
	|
	CENTER_CLOSE
	|
	BIG_CLOSE
	|
	SMALL_CLOSE
	|
	H1_CLOSE
	| 
	H2_CLOSE
	| 
	H3_CLOSE
	|
	H4_CLOSE
	| 
	H5_CLOSE
	| 
	H6_CLOSE
	| 
	SUB_CLOSE
	| 
	SUP_CLOSE
	|
	PRE_CLOSE
	;

text_insruction:
	words
	|
	text_editor_open TAG text_insruction text_editor_close TAG
	;

words:
	word
	|
	words word
	;

word:
	WORD
	;

// PROPERTIES

universal_attr:
    PROP_ACCESSKEY PROPERTY
    |
    PROP_CLASS PROPERTY
    |
    PROP_CONTENTIDTABLE PROPERTY
    |
    PROP_CONTEXTMENU PROPERTY
    |
    PROP_DIR PROPERTY
    |
    PROP_HIDDEN PROPERTY
    |
    PROP_ID PROPERTY
    |
    PROP_LANG PROPERTY
    |
    PROP_SPELLCHECK PROPERTY
    |
    PROP_TABINDEX PROPERTY
    |
    PROP_TITLE PROPERTY
    |
   	PROP_STYLE PROPERTY
    ;
	
body_attrs:
	body_attr
	|
	body_attrs body_attr
	;

body_attr:
	universal_attr
	|
	PROP_BACKGROUND PROPERTY
	|
	PROP_BGCOLOR PROPERTY
	|
	PROP_BBGPROPERTIES PROPERTY
	|
	PROP_BOTTONMARGIN PROPERTY
	|
	PROP_LEFTMARGIN PROPERTY
	;

head_attrs:
	universal_attr
	|
	head_attrs universal_attr
	;
	
link_attrs:
    link_attr
    |
    link_attrs link_attr
    ;

link_attr:
    universal_attr
    |
    PROP_HREF PROPERTY
    |
    PROP_CHARSET PROPERTY
    |
    PROP_MEDIA PROPERTY
    |
    PROP_REL PROPERTY
    |
    PROP_SIZES PROPERTY
    |
    PROP_TYPE PROPERTY
    ;

meta_attrs:
    meta_attr
    |
    meta_attrs meta_attr
    ;

meta_attr:
    PROP_CHARSET PROPERTY
    |
    PROP_CONTENT PROPERTY
    |
    PROP_HTTPEQUIV PROPERTY
    |
    PROP_NAME PROPERTY
    ;

style_attrs:
	style_attr
	|
	style_attrs style_attr
	;

style_attr:
	PROP_MEDIA PROPERTY
	|
	PROP_TYPE PROPERTY
	;
form_attrs:
	form_attr
	|
	form_attrs form_attr
	;

form_attr:
	universal_attr
	|
	PROP_NAME PROPERTY
	|
	PROP_TARGET PROPERTY
	|
	PROP_ACTION PROPERTY
	;
dl_attrs:
	universal_attr
	|
	dl_attrs universal_attr
	;
dt_attrs:
	universal_attr
	|
	dt_attrs universal_attr
	;

dd_attrs: 
	universal_attr
	| 
	dd_attrs universal_attr
	;

ol_attrs:
	ol_attr
	|
	ol_attrs ol_attr
	;

ol_attr:
	universal_attr
	|
	PROP_TYPE PROPERTY
	|
	PROP_REVERSED PROPERTY
	|
	PROP_START PROPERTY
	;
ul_attrs:
	ul_attr
	|
	ul_attrs ul_attr
	;

ul_attr:
	universal_attr
	| 
	PROP_TYPE PROPERTY
	;
li_attrs:
	li_attr
	|
	li_attrs li_attr
	;

li_attr:
	universal_attr
	|
	PROP_TYPE PROPERTY
	|
	PROP_VALUE PROPERTY
	;

table_attrs:
	table_attr
	| 
	table_attrs table_attr
	;

table_attr:
	universal_attr
	|
	PROP_ALIGN PROPERTY
	|
	PROP_BACKGROUND PROPERTY
	|
	PROP_BGCOLOR PROPERTY
	|
	PROP_BORDER PROPERTY
	|
	PROP_COLS PROPERTY
	|
	PROP_HEIGHT PROPERTY
	|
	PROP_SUMMARY PROPERTY
	|
	PROP_WIDTH PROPERTY
	;
caption_attrs:
	caption_attr
	|
	caption_attrs caption_attr
	;

caption_attr:
	universal_attr
	|
	PROP_ALIGN PROPERTY
	;
tr_attrs:
	tr_attr
	| 
	tr_attrs tr_attr
	;

tr_attr:
	universal_attr
	|
	PROP_ALIGN PROPERTY
	|
	PROP_BGCOLOR PROPERTY
	;
th_attrs:
	th_attr
	|
	th_attrs th_attr
	;

th_attr:
	universal_attr
	|
	PROP_ALIGN PROPERTY
	|
	PROP_BACKGROUND PROPERTY
	|
	PROP_BGCOLOR PROPERTY
	|
	PROP_COLSPAN PROPERTY
	|
	PROP_HEIGHT PROPERTY
	|
	PROP_ROWSPAN PROPERTY
	|
	PROP_WIDTH PROPERTY
	;

td_attrs:
	td_attr
	|
	td_attrs td_attr
	;

td_attr:
	universal_attr
	|
	PROP_ALIGN PROPERTY
	|
	PROP_BACKGROUND PROPERTY
	|
	PROP_BGCOLOR PROPERTY
	|
	PROP_COLSPAN PROPERTY
	|
	PROP_HEIGHT PROPERTY
	|
	PROP_ROWSPAN PROPERTY
	|
	PROP_WIDTH PROPERTY
	;

base_attrs:
    base_attr
    |
    base_attrs base_attr
    ;

base_attr:
    PROP_HREF PROPERTY
    |
    PROP_TARGET PROPERTY
    ;

pre_attrs:
	universal_attr
	|
	pre_attrs universal_attr
	;

sup_attrs:
	universal_attr
	|
	sup_attrs universal_attr
	;

sub_attrs:
	universal_attr
	|
	sub_attrs universal_attr
	;

h_attrs:
	h_attr
	|
	h_attrs h_attr
	;

h_attr:
	universal_attr
	|
	PROP_ALIGN PROPERTY
	;


small_attrs:
	universal_attr
	|
	small_attrs universal_attr
	;

big_attrs:
	universal_attr
	|
	big_attrs universal_attr
	;

cite_attrs:
	universal_attr
	|
	cite_attrs universal_attr
	;

blockquote_attrs:
	universal_attr
	|
	blockquote_attrs universal_attr
	;

p_attrs:
	p_attr
	|
	p_attrs p_attr
	;

p_attr:
	universal_attr
	|
	PROP_ALIGN PROPERTY
	;

i_attrs:
	universal_attr
	|
	i_attrs universal_attr
	;

b_attrs:
	universal_attr
	|
	b_attrs universal_attr
	;

a_attrs:
	a_attr
	|
	a_attrs a_attr
	;

a_attr:
	universal_attr
	|
	PROP_HREF PROPERTY
	|
	PROP_NAME PROPERTY
	|
	PROP_TARGET PROPERTY
	|
	PROP_TYPE PROPERTY
	;

%%

int main() 
{
	yyparse();

	if(!isGood)
	{
		printf("Bad\n");
	}
	else
	{
		printf("Good\n");
	}
}
