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

string:
    WORD
    |
    string WORD
    |
    string EQ
    ;

document:
    HTML_OPEN TAG blocks HTML_CLOSE TAG
    ;

blocks:
    block
    |
    blocks block
    ;

block:
    instruction
    |
    root
    ;

root:
    HEAD_OPEN TAG blocks HEAD_CLOSE TAG // OPEN/CLOSE
    ;

instruction:
    title
    |
    isindex
    |
    base
    |
    meta
    |
    link










// HEAD

title:
    TITLE_OPEN TAG data TITLE_CLOSE TAG
    |  
    TITLE_OPEN TAG TITLE_CLOSE TAG

isindex:
    ISINDEX_OPEN PROMPT EQ string TAG
    |
    ISINDEX_OPEN TAG

base:
    BASE_OPEN HREF EQ string TAG

meta:
    META_OPEN meta_attr TAG

meta_attr:
    CONTENT EQ string
    |
    NAME EQ string CONTENT EQ string
    |
    HTTP_EQUIV EQ string CONTENT EQ string

link:
    LINK_OPEN link_attrs TAG

link_attrs:
    |
    link_attrs REL EQ string 
    |
    link_attrs REV EQ string 
    |
    link_attrs HREF EQ string
    |
    link_attrs TITLE EQ string

data:
string



// BODY



body:
BODY_OPEN body_attrs TAG body_cont BODY_CLOSE TAG
| body_cont

body_attrs:

| body_attrs BACKGROUND EQ string
| body_attrs BGCOLOR EQ string
| body_attrs TEXT EQ string
| body_attrs LINK EQ string
| body_attrs VLINK EQ string
| body_attrs ALINK EQ string

body_cont:

| body_cont heading  
| body_cont text 
| body_cont _block
| body_cont address	

heading:

H1_OPEN h_attr TAG h_cont H1_CLOSE TAG
| H2_OPEN h_attr TAG h_cont H2_CLOSE TAG
| H3_OPEN h_attr TAG h_cont H3_CLOSE TAG
| H4_OPEN h_attr TAG h_cont H4_CLOSE TAG
| H5_OPEN h_attr TAG h_cont H5_CLOSE TAG
| H6_OPEN h_attr TAG h_cont H6_CLOSE TAG

h_attr:

| ALIGN EQ string

h_cont:

| h_cont text

text:

data
| font
| phrase
| special
| forms

font:

TT_OPEN TAG font_phrase_cont TT_CLOSE TAG
| I_OPEN TAG font_phrase_cont I_CLOSE TAG
| B_OPEN TAG font_phrase_cont B_CLOSE TAG
| U_OPEN TAG font_phrase_cont U_CLOSE TAG
| STRIKE_OPEN TAG font_phrase_cont STRIKE_CLOSE TAG
| BIG_OPEN TAG font_phrase_cont BIG_CLOSE TAG
| SMALL_OPEN TAG font_phrase_cont SMALL_CLOSE TAG
| SUB_OPEN TAG font_phrase_cont SUB_CLOSE TAG
| SUP_OPEN TAG font_phrase_cont SUP_CLOSE TAG

phrase:

EM_OPEN TAG font_phrase_cont EM_CLOSE TAG
| STRONG_OPEN TAG font_phrase_cont STRONG_CLOSE TAG
| DFN_OPEN TAG font_phrase_cont DFN_CLOSE TAG
| CODE_OPEN TAG font_phrase_cont CODE_CLOSE TAG
| SAMP_OPEN TAG font_phrase_cont SAMP_CLOSE TAG
| KBD_OPEN TAG font_phrase_cont KBD_CLOSE TAG
| VAR_OPEN TAG font_phrase_cont VAR_CLOSE TAG
| CITE_OPEN TAG font_phrase_cont CITE_CLOSE TAG

font_phrase_cont:

| font_phrase_cont text

special:

A_OPEN a_attrs TAG a_cont A_CLOSE TAG
| IMG_OPEN img_attrs TAG
| APPLET_OPEN applet_attrs TAG applet_cont APPLET_CLOSE TAG
| FONT_OPEN font_attr TAG font_cont FONT_CLOSE TAG
| basefont
| br
| map

a_attrs:

| a_attrs HREF EQ string 
| a_attrs NAME EQ string 
| a_attrs REL EQ string 
| a_attrs REV EQ string 
| a_attrs TITLE EQ string

a_cont:
| a_cont text

img_attrs:

| img_attrs SRC EQ string
| img_attrs ALT EQ string
| img_attrs ALIGN EQ string 
| img_attrs HEIGHT EQ string
| img_attrs WIDTH EQ string
| img_attrs BORDER EQ string
| img_attrs HSPACE EQ string 
| img_attrs VSPACE EQ string 
| img_attrs USEMAP EQ string 
| img_attrs ISMAP
| img_attrs ISMAP EQ string

applet_attrs:
| applet_attrs CODEBASE EQ string
| applet_attrs CODE EQ string
| applet_attrs NAME EQ string 
| applet_attrs ALT EQ string
| applet_attrs ALIGN EQ string
| applet_attrs HEIGHT EQ string
| applet_attrs WIDTH EQ string
| applet_attrs HSPACE EQ string 
| applet_attrs VSPACE EQ string

applet_cont:

| applet_cont PARAM_OPEN param_attr TAG
| applet_cont text

param_attr:

NAME EQ string VALUE EQ string
| NAME EQ string

font_attr:

| SIZE EQ string 
| COLOR EQ string
| COLOR EQ string SIZE EQ string
| SIZE EQ string COLOR EQ string

font_cont:

| font_cont text

basefont:

BASEFONT_OPEN SIZE EQ string TAG 
| BASEFONT_OPEN TAG

br:

BR_OPEN CLEAR EQ string TAG
| BR_OPEN TAG

map:

MAP_OPEN NAME EQ string TAG map_cont MAP_CLOSE TAG
| MAP_OPEN TAG map_cont MAP_CLOSE TAG

map_cont:

| map_cont AREA_OPEN area_attrs TAG

area_attrs:

| area_attrs SHAPE EQ string 
| area_attrs COORDS EQ string 
| area_attrs NOHREF
| area_attrs NOHREF EQ string 
| area_attrs HREF EQ string
| area_attrs ALT EQ string

forms:

input
| select
| textarea

input:

INPUT_OPEN input_attrs TAG

input_attrs:

| input_attrs TYPE EQ string 
| input_attrs NAME EQ string
| input_attrs VALUE EQ string 
| input_attrs CHECKED EQ string 
| input_attrs CHECKED
| input_attrs SIZE EQ string 
| input_attrs MAXLENGTH EQ string 
| input_attrs SRC EQ string 
| input_attrs ALIGN EQ string

select:

SELECT_OPEN select_attrs TAG select_cont SELECT_CLOSE TAG

select_attrs:

| select_attrs NAME EQ string
| select_attrs SIZE EQ string 
| select_attrs MULTIPLE EQ string
| select_attrs MULTIPLE

select_cont:

select_cont option
| option

option:

OPTION_OPEN option_attr TAG data OPTION_CLOSE TAG
| OPTION_OPEN option_attr TAG data

option_attr:

VALUE EQ string option_attr_selected
| option_attr_selected VALUE EQ string 
| option_attr_selected

option_attr_selected:

	SELECTED
	| SELECTED EQ string

textarea:

TEXTAREA_OPEN textarea_attr TAG data TEXTAREA_CLOSE TAG

textarea_attr:

NAME EQ string ROWS EQ string COLS EQ string
| NAME EQ string COLS EQ string ROWS EQ string
| ROWS EQ string NAME EQ string COLS EQ string
| ROWS EQ string COLS EQ string NAME EQ string
| COLS EQ string NAME EQ string ROWS EQ string
| COLS EQ string ROWS EQ string NAME EQ string

_block:

p
| list
| pre
| dl
| div
| center
| blockquote
| form
| isindex
| hr
| table

p:

P_OPEN p_attr TAG p_cont P_CLOSE TAG
| P_OPEN p_attr TAG p_cont


p_attr:

| ALIGN EQ string

p_cont:

| p_cont text

list:

ul
| ol
| dir
| menu

ul:

UL_OPEN ul_attr TAG ul_cont UL_CLOSE TAG

ul_attr:

| ul_attr_compact ul_attr_type
| ul_attr_type ul_attr_compact
| ul_attr_compact
| ul_attr_type

ul_attr_type:

TYPE EQ string

ul_attr_compact:

COMPACT EQ string
| COMPACT

ul_cont:

| ul_cont LI_OPEN ul_cont_attr TAG flow LI_CLOSE TAG
| ul_cont LI_OPEN ul_cont_attr TAG flow

ul_cont_attr:

| TYPE EQ string
| VALUE EQ string
| VALUE EQ string TYPE EQ string
| TYPE EQ string VALUE EQ string

flow:

| flow text
| flow _block

ol:

OL_OPEN ol_attrs TAG ol_cont OL_CLOSE TAG

ol_attrs:

| ol_attrs TYPE EQ string
| ol_attrs START EQ string
| ol_attrs COMPACT EQ string
| ol_attrs COMPACT

ol_cont: 

| ol_cont LI_OPEN ol_cont_attr TAG flow LI_CLOSE TAG
| ol_cont LI_OPEN ol_cont_attr TAG flow

ol_cont_attr:

| ol_cont_attr_type VALUE EQ string
| VALUE EQ string ol_cont_attr_type
| ol_cont_attr_type
| VALUE EQ string

ol_cont_attr_type:

TYPE EQ string

dir:

DIR_OPEN dir_menu_attr TAG dir_menu_cont DIR_CLOSE TAG

dir_menu_attr:

| dir_menu_attr COMPACT EQ string
| dir_menu_attr COMPACT

dir_menu_cont:

| dir_menu_cont text

menu:

MENU_OPEN dir_menu_attr TAG dir_menu_cont MENU_CLOSE TAG

pre:

PRE_OPEN pre_attr TAG pre_cont PRE_CLOSE TAG

pre_attr:

| COMPACT EQ string
| COMPACT

pre_cont:

| pre_cont text

dl:

DL_OPEN dl_attr TAG dl_cont DL_CLOSE TAG

dl_attr:

| COMPACT EQ string
| COMPACT

dl_cont:

| dl_cont dt
| dl_cont dd

dt:

DT_OPEN TAG dt_cont DT_CLOSE TAG
| DT_OPEN TAG dt_cont

dt_cont:

| dt_cont text

dd:

DD_OPEN TAG flow DD_CLOSE TAG
| DD_OPEN TAG flow

div:

DIV_OPEN ALIGN EQ string TAG body_cont DIV_CLOSE TAG
| DIV_OPEN TAG body_cont DIV_CLOSE TAG

center: 

CENTER_OPEN TAG body_cont CENTER_CLOSE TAG

blockquote:

BLOCKQUOTE_OPEN TAG body_cont BLOCKQUOTE_CLOSE TAG

form:

FORM_OPEN form_attrs TAG body_cont FORM_CLOSE TAG

form_attrs:

| form_attrs ACTION EQ string
| form_attrs METHOD EQ string
| form_attrs ENCTYPE EQ string

hr:

HR_OPEN hr_attrs TAG

hr_attrs:

| hr_attrs ALIGN EQ string
| hr_attrs NOSHADE
| hr_attrs NOSHADE EQ NOSHADE
| hr_attrs SIZE EQ string
| hr_attrs WIDTH EQ string

table:

TABLE_OPEN table_attrs TAG table_cont TABLE_CLOSE TAG

table_attrs:

| table_attrs ALIGN EQ string
| table_attrs WIDTH EQ string
| table_attrs BORDER
| table_attrs BORDER EQ string
| table_attrs CELLSPACING EQ string
| table_attrs CELLPADDING EQ string

table_cont:

caption table_cont_tr
| table_cont_tr

table_cont_tr:

tr
| table_cont_tr tr

caption:

CAPTION_OPEN caption_attr TAG caption_cont CAPTION_CLOSE TAG

caption_attr:

| ALIGN EQ string

caption_cont:

| caption_cont text

tr:

TR_OPEN tr_attr TAG tr_cont TR_CLOSE TAG
| TR_OPEN tr_attr TAG tr_cont

tr_attr:

| ALIGN EQ string VALIGN EQ string
| VALIGN EQ string ALIGN EQ string
| VALIGN EQ string
| ALIGN EQ string

tr_cont:

| tr_cont td
| tr_cont th

th:

TH_OPEN th_td_attrs TAG body_cont TH_CLOSE TAG
| TH_OPEN th_td_attrs TAG body_cont

td:

TD_OPEN th_td_attrs TAG body_cont TD_CLOSE TAG
| TD_OPEN th_td_attrs TAG body_cont

th_td_attrs:

| th_td_attrs ROWSPAN EQ string
| th_td_attrs COLSPAN EQ string
| th_td_attrs NOWRAP
| th_td_attrs NOWRAP EQ string
| th_td_attrs ALIGN EQ string
| th_td_attrs VALIGN EQ string
| th_td_attrs WIDTH EQ string
| th_td_attrs HEIGHT EQ string

address:

ADDRESS_OPEN TAG address_cont ADDRESS_CLOSE TAG

address_cont:

| address_cont p
| address_cont text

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
