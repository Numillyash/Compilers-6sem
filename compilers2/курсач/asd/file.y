%{

#include <stdio.h>
#include <string.h>
#include <stdbool.h>

extern int yylineno;
extern int yylex();

bool isErrorFound = false;

void yyerror(char *s)
{
    printf("%s at line %d.\n", s, yylineno);
    isErrorFound = true;
}

%}

%start document

%token A_OPEN B_OPEN I_OPEN P_OPEN U_OPEN BR_OPEN DD_OPEN DL_OPEN DT_OPEN EM_OPEN H1_OPEN H2_OPEN H3_OPEN H4_OPEN H5_OPEN H6_OPEN HR_OPEN LI_OPEN OL_OPEN TD_OPEN TH_OPEN TR_OPEN TT_OPEN UL_OPEN BIG_OPEN DFN_OPEN DIR_OPEN DIV_OPEN IMG_OPEN KBD_OPEN MAP_OPEN PRE_OPEN SUB_OPEN SUP_OPEN VAR_OPEN AREA_OPEN BASE_OPEN BODY_OPEN CITE_OPEN CODE_OPEN FONT_OPEN FORM_OPEN HEAD_OPEN HTML_OPEN LINK_OPEN MENU_OPEN META_OPEN SAMP_OPEN INPUT_OPEN PARAM_OPEN SMALL_OPEN TABLE_OPEN TITLE_OPEN APPLET_OPEN CENTER_OPEN OPTION_OPEN SELECT_OPEN STRIKE_OPEN STRONG_OPEN ADDRESS_OPEN CAPTION_OPEN BASEFONT_OPEN ISINDEX_OPEN BLOCKQUOTE_OPEN TEXTAREA_OPEN

%token A_CLOSE B_CLOSE I_CLOSE P_CLOSE U_CLOSE BR_CLOSE DD_CLOSE DL_CLOSE DT_CLOSE EM_CLOSE H1_CLOSE H2_CLOSE H3_CLOSE H4_CLOSE H5_CLOSE H6_CLOSE HR_CLOSE LI_CLOSE OL_CLOSE TD_CLOSE TH_CLOSE TR_CLOSE TT_CLOSE UL_CLOSE BIG_CLOSE DFN_CLOSE DIR_CLOSE DIV_CLOSE IMG_CLOSE KBD_CLOSE MAP_CLOSE PRE_CLOSE SUB_CLOSE SUP_CLOSE VAR_CLOSE AREA_CLOSE BASE_CLOSE BODY_CLOSE CITE_CLOSE CODE_CLOSE FONT_CLOSE FORM_CLOSE HEAD_CLOSE HTML_CLOSE LINK_CLOSE MENU_CLOSE META_CLOSE SAMP_CLOSE INPUT_CLOSE PARAM_CLOSE SMALL_CLOSE TABLE_CLOSE TITLE_CLOSE APPLET_CLOSE CENTER_CLOSE OPTION_CLOSE SELECT_CLOSE STRIKE_CLOSE STRONG_CLOSE ADDRESS_CLOSE CAPTION_CLOSE BASEFONT_CLOSE ISINDEX_CLOSE BLOCKQUOTE_CLOSE TEXTAREA_CLOSE

%token ALT ACTION ALIGN ALINK BORDER BGCOLOR BACKGROUND CODE COLS COLOR CLEAR COORDS CHECKED COLSPAN COMPACT CONTENT CODEBASE CELLPADDING CELLSPACING ENCTYPE HREF HEIGHT HSPACE HTTP_EQUIV ISMAP LINK METHOD MULTIPLE MAXLENGTH NAME NOWRAP NOHREF NOSHADE PROMPT REL REV ROWS ROWSPAN SRC SIZE SHAPE START SELECTED TEXT TYPE TITLE USEMAP VALUE VLINK VSPACE VALIGN VERSION WIDTH

%token DOCTYPE TAG EQ WORD

%%

document:
    HTML_OPEN TAG HEAD_OPEN head_instructions HEAD_CLOSE TAG BODY_OPEN body_blocks BODY_CLOSE TAG HTML_CLOSE TAG
    ;

head_instructions:
    |
    head_instruction
    |
    head_instructions head_instruction
    ;

head_instruction:
    BASE_OPEN base_attrs TAG
    |
    LINK_OPEN link_attrs TAG
    |
    META_OPEN meta_attrs TAG
    // | STYLE_OPEN style_attrs TAG // IMPLEMENT SUKA
    ;
/*
style_attrs:
    |
    style_attr
    |
    style_attrs style_attr
    ;

style_attr:
    "IMPLEMENT" 
    ;*/

base_attrs:
    |
    base_attr
    |
    base_attrs base_attr
    ;

base_attr:
    "href=" '\"' string '\"'
    |
    "target=" '\"' string '\"'
    ;

link_attrs:
    |
    link_attr
    |
    link_attrs link_attr
    ;

link_attr:
    universal_attr
    |
    "href=" '\"' string '\"'
    |
    "charset=" '\"' string '\"'
    |
    "media=" '\"' string '\"'
    |
    "rel=" '\"' string '\"'
    |
    "sizes=" '\"' string '\"'
    |
    "type=" '\"' string '\"'
    ;

meta_attrs:
    |
    meta_attr
    |
    meta_attrs meta_attr
    ;

meta_attr:
    "charset=" '\"' string '\"'
    |
    "content=" '\"' string '\"'
    |
    "http-equiv=" '\"' string '\"'
    |
    "name=" '\"' string '\"'
    ;

//////////////////////////////////////////////////////////////////////////////

body_blocks:
    |
    body_block
    |
    body_blocks body_block
    ;
    
body_block:
    abstract_instruction // IMPLEMENT: SCALABILITY, IMAGE, SCRIPT, ETC
    |
    FORM_OPEN form_attrs TAG body_blocks FORM_CLOSE TAG
    |
    DL_OPEN dl_attrs TAG body_blocks DL_CLOSE TAG
    |
    OL_OPEN ol_attrs TAG body_blocks OL_CLOSE TAG
    |
    UL_OPEN ul_attrs TAG body_blocks UL_CLOSE TAG
    |
    TABLE_OPEN table_attrs TAG body_blocks TABLE_CLOSE TAG
    ;

abstract_instruction:
    "IMPLEMENT"
    ;

form_attrs:
    |
    form_attr
    |
    form_attrs form_attr
    ;

form_attr:
    universal_attr
    |
    "accept-charset=" '\"' string '\"'
    | 
    "action=" '\"' string '\"'
    | 
    "autocomplete=" '\"' string '\"'
    | 
    "enctype=" '\"' string '\"'
    | 
    "method=" '\"' string '\"'
    | 
    "name=" '\"' string '\"'
    | 
    "novalidate=" '\"' string '\"'
    | 
    "target=" '\"' string '\"'
    ;

dl_attrs:
    |
    universal_attr
    |
    dl_attrs universal_attr
    ;

ol_attrs:
    |
    ol_attr
    |
    ol_attrs ol_attr
    ;

ol_attr:
    universal_attr
    |
    "type=" '\"' string '\"'
    |
    "reversed=" '\"' string '\"'
    |
    "start=" '\"' string '\"'
    ;

ul_attrs:
    |
    ul_attr
    |
    ul_attrs ul_attr
    ;

ul_attr:
    universal_attr
    |
    "type=" '\"' string '\"'
    ;

table_attrs:
    |
    table_attr
    |
    table_attrs table_attr
    ;

table_attr:
    universal_attr
    |
    "align=" '\"' string '\"'
    |
    "background=" '\"' string '\"'
    |
    "bgcolor=" '\"' string '\"'
    |
    "border=" '\"' string '\"'
    |
    "bordercolor=" '\"' string '\"'
    |
    "cellpadding=" '\"' string '\"'
    |
    "cellspacing=" '\"' string '\"'
    |
    "cols=" '\"' string '\"'
    |
    "frame=" '\"' string '\"'
    |
    "height=" '\"' string '\"'
    |
    "rules=" '\"' string '\"'
    |
    "summary=" '\"' string '\"'
    |
    "width=" '\"' string '\"'
    ;




///////////////////////////////////////////////////////////////////////

universal_attr:
    "accesskey=" '\"' string '\"'
    |
    "class=" '\"' string '\"'
    |
    "contenteditable=" '\"' string '\"'
    |
    "contextmenu=" '\"' string '\"'
    |
    "dir=" '\"' string '\"'
    |
    "hidden=" '\"' string '\"'
    |
    "id=" '\"' string '\"'
    |
    "lang=" '\"' string '\"'
    |
    "spellcheck=" '\"' string '\"'
    |
    "tabindex=" '\"' string '\"'
    |
    "title=" '\"' string '\"'
    |
    "style=" '\"' string '\"'
    ;


string:
    WORD
    | 
    string WORD
    | 
    string '='


%%

int main() 
{
    yyparse();

    if(!isErrorFound)
    {
        printf("_____________\n");
    }
    else 
    {
        printf("+++++++++++++\n");
    }
}
