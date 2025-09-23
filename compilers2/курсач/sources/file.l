%{
#include <stdio.h>
#include "bisonfile.h"

int linenu = 1;
int colnu = 1;

void err(char c)
{
	printf("Unexpected character \'%c\' at line %d.\n", c, yylineno);
}
%}

%option noyywrap
%x Comment
%x Script
%x Style

NMCHAR			[a-zA-Z0-9//&#$%@)!|}{(\._\-\/"?,+\*:;\]\['] 
PS[\r\f\l]
EQ[=]
TAG[>]

%%

{PS}+
[\n]		{linenu++; colnu = 1;} 
[ ]		{colnu = colnu + yyleng;} 
[\t]		{colnu = colnu + (yyleng*4);} 

"<!--"		{BEGIN(Comment);}
\<[sS][cC][rR][iI][pP][tT]\>		{BEGIN(Script);}
\<[sS][tT][yY][lL][eE]\>		{BEGIN(Style);}

{EQ}		{return(EQ);}
{TAG}		{return(TAG);}

\<[aA]		{return(A_OPEN);}
\<[bB]		{return(B_OPEN);} 
\<[iI]		{return(I_OPEN);} 
\<[pP]		{return(P_OPEN);} 
\<[uU]		{return(U_OPEN);} 
\<[bB][rR]		{return(BR_OPEN);}
\<[dD][dD]		{return(DD_OPEN);}
\<[dD][lL]		{return(DL_OPEN);}
\<[dD][tT]		{return(DT_OPEN);}
\<[eE][mM]		{return(EM_OPEN);}
\<[hH]1		{return(H1_OPEN);}
\<[hH]2		{return(H2_OPEN);} 
\<[hH]3		{return(H3_OPEN);} 
\<[hH]4		{return(H4_OPEN);} 
\<[hH]5		{return(H5_OPEN);} 
\<[hH]6		{return(H6_OPEN);} 
\<[hH][rR]		{return(HR_OPEN);} 
\<[lL][iI]		{return(LI_OPEN);} 
\<[oO][lL]		{return(OL_OPEN);} 
\<[tT][dD]		{return(TD_OPEN);} 
\<[tT][hH]		{return(TH_OPEN);} 
\<[tT][rR]		{return(TR_OPEN);} 
\<[tT][tT]		{return(TT_OPEN);} 
\<[uU][lL]		{return(UL_OPEN);} 
\<[bB][iI][gG]		{return(BIG_OPEN);} 
\<[dD][fF][nN]		{return(DFN_OPEN);} 
\<[dD][iI][rR]		{return(DIR_OPEN);} 
\<[dD][iI][vV]		{return(DIV_OPEN);} 
\<[iI][mM][gG]		{return(IMG_OPEN);} 
\<[kK][bB][dD]		{return(KBD_OPEN);} 
\<[mM][aA][pP]		{return(MAP_OPEN);} 
\<[pP][rR][eE]		{return(PRE_OPEN);} 
\<[sS][uU][bB]		{return(SUB_OPEN);} 
\<[sS][uU][pP]		{return(SUP_OPEN);} 
\<[vV][aA][rR]		{return(VAR_OPEN);} 
\<[aA][rR][eE][aA]		{return(AREA_OPEN);} 
\<[bB][aA][sS][eE]		{return(BASE_OPEN);} 
\<[bB][oO][dD][yY]		{return(BODY_OPEN);}
\<[cC][iI][tT][eE]		{return(CITE_OPEN);}
\<[cC][oO][dD][eE]		{return(CODE_OPEN);}
\<[fF][oO][nN][tT]		{return(FONT_OPEN);}
\<[fF][oO][rR][mM]		{return(FORM_OPEN);}
\<[hH][eE][aA][dD]		{return(HEAD_OPEN);}
\<[hH][tT][mM][lL]		{return(HTML_OPEN);}
\<[lL][iI][nN][kK]		{return(LINK_OPEN);}
\<[mM][eE][nN][uU]		{return(MENU_OPEN);}
\<[mM][eE][tT][aA]		{return(META_OPEN);} 
\<[sS][aA][mM][pP]		{return(SAMP_OPEN);} 
\<[iI][nN][pP][uU][tT]		{return(INPUT_OPEN);} 
\<[pP][aA][rR][aA][mM]		{return(PARAM_OPEN);} 
\<[sS][mM][aA][lL][lL]		{return(SMALL_OPEN);} 
\<[tT][aA][bB][lL][eE]		{return(TABLE_OPEN);} 
\<[tT][iI][tT][lL][eE]		{return(TITLE_OPEN);} 
\<[aA][pP][pP][lL][eE][tT]		{return(APPLET_OPEN);} 
\<[cC][eE][nN][tT][eE][rR]		{return(CENTER_OPEN);} 
\<[oO][pP][tT][iI][oO][nN]		{return(OPTION_OPEN);} 
\<[sS][eE][lL][eE][cC][tT]		{return(SELECT_OPEN);} 
\<[sS][tT][rR][iI][kK][eE]		{return(STRIKE_OPEN);} 
\<[sS][tT][rR][oO][nN][gG]		{return(STRONG_OPEN);} 
\<[aA][dD][dD][rR][eE][sS][sS]		{return(ADDRESS_OPEN);}  
\<[cC][aA][pP][tT][iI][oO][nN]		{return(CAPTION_OPEN);}  
\<[bB][aA][sS][eE][fF][oO][nN][tT]		{return(BASEFONT_OPEN);}  
\<[iI][sS][iI][nN][dD][eE][xX]		{return(ISINDEX_OPEN);}  
\<[bB][lL][oO][cC][kK][qQ][uU][oO][tT][eE]		{return(BLOCKQUOTE_OPEN);}  
\<[tT][eE][xX][tT][aA][rR][eE][aA]		{return(TEXTAREA_OPEN);}  

\<\/[aA]		{return(A_CLOSE);} 
\<\/[bB]		{return(B_CLOSE);} 
\<\/[iI]		{return(I_CLOSE);} 
\<\/[pP]		{return(P_CLOSE);} 
\<\/[uU]		{return(U_CLOSE);} 
\<\/[bB][rR]		{return(BR_CLOSE);} 
\<\/[dD][dD]		{return(DD_CLOSE);} 
\<\/[dD][lL]		{return(DL_CLOSE);} 
\<\/[dD][tT]		{return(DT_CLOSE);} 
\<\/[eE][mM]		{return(EM_CLOSE);} 
\<\/[hH]1		{return(H1_CLOSE);} 
\<\/[hH]2		{return(H2_CLOSE);} 
\<\/[hH]3		{return(H3_CLOSE);} 
\<\/[hH]4		{return(H4_CLOSE);} 
\<\/[hH]5		{return(H5_CLOSE);} 
\<\/[hH]6		{return(H6_CLOSE);} 
\<\/[hH][rR]		{return(HR_CLOSE);} 
\<\/[lL][iI]		{return(LI_CLOSE);} 
\<\/[oO][lL]		{return(OL_CLOSE);} 
\<\/[tT][dD]		{return(TD_CLOSE);} 
\<\/[tT][hH]		{return(TH_CLOSE);} 
\<\/[tT][rR]		{return(TR_CLOSE);} 
\<\/[tT][tT]		{return(TT_CLOSE);} 
\<\/[uU][lL]		{return(UL_CLOSE);} 
\<\/[bB][iI][gG]		{return(BIG_CLOSE);} 
\<\/[dD][fF][nN]		{return(DFN_CLOSE);} 
\<\/[dD][iI][rR]		{return(DIR_CLOSE);} 
\<\/[dD][iI][vV]		{return(DIV_CLOSE);} 
\<\/[iI][mM][gG]		{return(IMG_CLOSE);} 
\<\/[kK][bB][dD]		{return(KBD_CLOSE);} 
\<\/[mM][aA][pP]		{return(MAP_CLOSE);} 
\<\/[pP][rR][eE]		{return(PRE_CLOSE);} 
\<\/[sS][uU][bB]		{return(SUB_CLOSE);} 
\<\/[sS][uU][pP]		{return(SUP_CLOSE);} 
\<\/[vV][aA][rR]		{return(VAR_CLOSE);} 
\<\/[aA][rR][eE][aA]		{return(AREA_CLOSE);} 
\<\/[bB][aA][sS][eE]		{return(BASE_CLOSE);} 
\<\/[bB][oO][dD][yY]		{return(BODY_CLOSE);} 
\<\/[cC][iI][tT][eE]		{return(CITE_CLOSE);} 
\<\/[cC][oO][dD][eE]		{return(CODE_CLOSE);} 
\<\/[fF][oO][nN][tT]		{return(FONT_CLOSE);} 
\<\/[fF][oO][rR][mM]		{return(FORM_CLOSE);} 
\<\/[hH][eE][aA][dD]		{return(HEAD_CLOSE);} 
\<\/[hH][tT][mM][lL]		{return(HTML_CLOSE);} 
\<\/[lL][iI][nN][kK]		{return(LINK_CLOSE);} 
\<\/[mM][eE][nN][uU]		{return(MENU_CLOSE);} 
\<\/[mM][eE][tT][aA]		{return(META_CLOSE);} 
\<\/[sS][aA][mM][pP]		{return(SAMP_CLOSE);} 
\<\/[iI][nN][pP][uU][tT]		{return(INPUT_CLOSE);} 
\<\/[pP][aA][rR][aA][mM]		{return(PARAM_CLOSE);} 
\<\/[sS][mM][aA][lL][lL]		{return(SMALL_CLOSE);} 
\<\/[tT][aA][bB][lL][eE]		{return(TABLE_CLOSE);} 
\<\/[tT][iI][tT][lL][eE]		{return(TITLE_CLOSE);} 
\<\/[aA][pP][pP][lL][eE][tT]		{return(APPLET_CLOSE);} 
\<\/[cC][eE][nN][tT][eE][rR]		{return(CENTER_CLOSE);} 
\<\/[oO][pP][tT][iI][oO][nN]		{return(OPTION_CLOSE);} 
\<\/[sS][eE][lL][eE][cC][tT]		{return(SELECT_CLOSE);} 
\<\/[sS][tT][rR][iI][kK][eE]		{return(STRIKE_CLOSE);} 
\<\/[sS][tT][rR][oO][nN][gG]		{return(STRONG_CLOSE);} 
\<\/[aA][dD][dD][rR][eE][sS][sS]		{return(ADDRESS_CLOSE);} 
\<\/[cC][aA][pP][tT][iI][oO][nN]		{return(CAPTION_CLOSE);} 
\<\/[bB][aA][sS][eE][fF][oO][nN][tT]		{return(BASEFONT_CLOSE);}
\<\/[iI][sS][iI][nN][dD][eE][xX]		{return(ISINDEX_CLOSE);}
\<\/[bB][lL][oO][cC][kK][qQ][uU][oO][tT][eE]		{return(BLOCKQUOTE_CLOSE);}
\<\/[tT][eE][xX][tT][aA][rR][eE][aA]		{return(TEXTAREA_CLOSE);}

[aA][lL][tT]/[ ]*{EQ}		{return(ALT);}
[aA][cC][tT][iI][oO][nN]/[ ]*{EQ}		{return(ACTION);} 
[aA][lL][iI][gG][nN]/[ ]*{EQ}		{return(ALIGN);}
[aA][lL][iI][nN][kK]/[ ]*{EQ}		{return(ALINK);} 
[bB][oO][rR][dD][eE][rR]/[ ]*{EQ}		{return(BORDER);}
[bB][gG][cC][oO][lL][oO][rR]/[ ]*{EQ}		{return(BGCOLOR);}
[bB][aA][cC][kK][gG][rR][oO][uU][nN][dD]/[ ]*{EQ}		{return(BACKGROUND);}
[cC][oO][dD][eE]/[ ]*{EQ}		{return(CODE);}
[cC][oO][lL][sS]/[ ]*{EQ}		{return(COLS);}
[cC][oO][lL][oO][rR]/[ ]*{EQ}		{return(COLOR);} 
[cC][lL][eE][aA][rR]/[ ]*{EQ}		{return(CLEAR);}
[cC][oO][oO][rR][dD][sS]/[ ]*{EQ}		{return(COORDS);}
[cC][hH][eE][cC][kK][eE][dD]/[ ]*{EQ}		{return(CHECKED);}
[cC][oO][lL][sS][pP][aA][nN]/[ ]*{EQ}		{return(COLSPAN);}
[cC][oO][mM][pP][aA][cC][tT]/[ ]*{EQ}		{return(COMPACT);}
[cC][oO][nN][tT][eE][nN][tT]/[ ]*{EQ}		{return(CONTENT);}
[cC][oO][dD][eE][bB][aA][sS][eE]/[ ]*{EQ}		{return(CODEBASE);}
[cC][eE][lL][lL][pP][aA][dD][dD][iI][nN][gG]/[ ]*{EQ}		{return(CELLPADDING);}
[cC][eE][lL][lL][sS][pP][aA][cC][iI][nN][gG]/[ ]*{EQ}		{return(CELLSPACING);}
[eE][nN][cC][tT][yY][pP][eE]/[ ]*{EQ}		{return(ENCTYPE);}
[hH][rR][eE][fF]/[ ]*{EQ}		{return(HREF);}
[hH][eE][iI][gG][hH][tT]/[ ]*{EQ}		{return(HEIGHT);}
[hH][sS][pP][aA][cC][eE]/[ ]*{EQ}		{return(HSPACE);}
[hH][tT][tT][pP]\-[eE][qQ][uU][iI][vV]/[ ]*{EQ}		{return(HTTP_EQUIV);}
[iI][sS][mM][aA][pP]/[ ]*{EQ}		{return(ISMAP);}
[lL][iI][nN][kK]/[ ]*{EQ}		{return(LINK);}
[mM][eE][tT][hH][oO][dD]/[ ]*{EQ}		{return(METHOD);}
[mM][uU][lL][tT][iI][pP][lL][eE]/[ ]*{EQ}		{return(MULTIPLE);}
[mM][aA][xX][lL][eE][nN][gG][tT][hH]/[ ]*{EQ}		{return(MAXLENGTH);}
[nN][aA][mM][eE]/[ ]*{EQ}		{return(NAME);}
[nN][oO][wW][rR][aA][pP]/[ ]*{EQ}		{return(NOWRAP);}
[nN][oO][hH][rR][eE][fF]/[ ]*{EQ}		{return(NOHREF);}
[nN][oO][sS][hH][aA][dD][eE]/[ ]*{EQ}		{return(NOSHADE);}
[pP][rR][oO][mM][pP][tT]/[ ]*{EQ}		{return(PROMPT);}
[rR][eE][lL]/[ ]*{EQ}		{return(REL);}
[rR][eE][vV]/[ ]*{EQ}		{return(REV);}
[rR][oO][wW][sS]/[ ]*{EQ}		{return(ROWS);}
[rR][oO][wW][sS][pP][aA][nN]/[ ]*{EQ}		{return(ROWSPAN);}
[sS][rR][cC]/[ ]*{EQ}		{return(SRC);}
[sS][iI][zZ][eE]/[ ]*{EQ}		{return(SIZE);}
[sS][hH][aA][pP][eE]/[ ]*{EQ}		{return(SHAPE);}
[sS][tT][aA][rR][tT]/[ ]*{EQ}		{return(START);}
[sS][eE][lL][eE][cC][tT][eE][dD]/[ ]*{EQ}		{return(SELECTED);}
[tT][eE][xX][tT]/[ ]*{EQ}		{return(TEXT);}
[tT][yY][pP][eE]/[ ]*{EQ}		{return(TYPE);}
[tT][iI][tT][lL][eE]/[ ]*{EQ}		{return(TITLE);}
[uU][sS][eE][mM][aA][pP]/[ ]*{EQ}		{return(USEMAP);}
[vV][aA][lL][uU][eE]/[ ]*{EQ}		{return(VALUE);}
[vV][lL][iI][nN][kK]/[ ]*{EQ}		{return(VLINK);}
[vV][sS][pP][aA][cC][eE]/[ ]*{EQ}		{return(VSPACE);}
[vV][aA][lL][iI][gG][nN]/[ ]*{EQ}		{return(VALIGN);}
[vV][eE][rR][sS][iI][oO][nN]/[ ]*{EQ}		{return(VERSION);}
[wW][iI][dD][tT][hH]/[ ]*{EQ}		{return(WIDTH);}

{NMCHAR}+		{return(WORD);}

<Comment>
{
"-->"		{BEGIN(0);}
[\n]		{linenu++; colnu = 1;} 
.			{colnu = colnu + yyleng;} 
<<EOF>>		{printf("Unclosed comment "); BEGIN(0);}
}

<Script>
{
\<\/[sS][cC][rR][iI][pP][tT]\>		BEGIN(0);
[\n]		{linenu++; colnu = 1;} 
.			{colnu = colnu + yyleng;} 
<<EOF>>		{printf("Unclosed script tag"); BEGIN(0);}
}

<Style>
{
\<\/[sS][tT][yY][lL][eE]\>		BEGIN(0);
[\n]		{linenu++; colnu = 1;} 
.			{colnu = colnu + yyleng;} 
<<EOF>>		{printf("Unclosed style tag"); BEGIN(0);}
}

%%

