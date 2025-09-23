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

NMCHAR			[a-zA-Z0-9//&#$%@)!|}{(\._\-\/"?,+\*:;\]\['] 
PS[\r\f\l]
TAG[>]

%%

{PS}+
[\n]		{linenu++; colnu = 1;} 
[ ]		{colnu = colnu + yyleng;} 
[\t]		{colnu = colnu + (yyleng*4);} 

"<!--"		{BEGIN(Comment);}

{TAG}		{return(TAG);} 

// Помойка

\<[hH][rR]		{return(HR_OPEN);} // 1
\<[bB][rR]		{return(BR_OPEN);} // 1

	\<[tT][eE][xX][tT][aA][rR][eE][aA]		{return(TEXTAREA_OPEN);}  // 2

\<[sS][cC][rR][iI][pP][tT]\>		{return(SCRIPT_OPEN);} // 2

\<[iI][mM][gG]		{return(IMG_OPEN);} // 2

\<[sS][eE][lL][eE][cC][tT]		{return(SELECT_OPEN);} // 2
	\<[oO][pP][tT][iI][oO][nN]		{return(OPTION_OPEN);} // 1

// Дно помойки




\<[aA]		{return(A_OPEN);} // 2
\<[bB]		{return(B_OPEN);} // 2
\<[iI]		{return(I_OPEN);} // 2
\<[pP]		{return(P_OPEN);} // 2
\<[tT][tT]		{return(TT_OPEN);} // 2
\<[bB][lL][oO][cC][kK][qQ][uU][oO][tT][eE]		{return(BLOCKQUOTE_OPEN);}  // 2
\<[cC][iI][tT][eE]		{return(CITE_OPEN);} // 2
\<[cC][eE][nN][tT][eE][rR]		{return(CENTER_OPEN);} // 2
\<[bB][iI][gG]		{return(BIG_OPEN);} // 2
\<[sS][mM][aA][lL][lL]		{return(SMALL_OPEN);} // 2
\<[hH]1		{return(H1_OPEN);} // 2
\<[hH]2		{return(H2_OPEN);} // 2
\<[hH]3		{return(H3_OPEN);} // 2
\<[hH]4		{return(H4_OPEN);} // 2
\<[hH]5		{return(H5_OPEN);} // 2
\<[hH]6		{return(H6_OPEN);} // 2
\<[sS][uU][bB]		{return(SUB_OPEN);} // 2 
\<[sS][uU][pP]		{return(SUP_OPEN);} // 2
\<[pP][rR][eE]		{return(PRE_OPEN);} // 2

\<[fF][oO][rR][mM]		{return(FORM_OPEN);} // 2
	\<[iI][nN][pP][uU][tT] {return(INPUT_OPEN);} // 1

\<[dD][lL]		{return(DL_OPEN);} // 2
	\<[dD][tT]		{return(DT_OPEN);} // 2
	\<[dD][dD]		{return(DD_OPEN);} // 2

\<[oO][lL]		{return(OL_OPEN);} // 2
\<[uU][lL]		{return(UL_OPEN);} // 2
	\<[lL][iI]		{return(LI_OPEN);} // 2

\<[tT][aA][bB][lL][eE]		{return(TABLE_OPEN);} // 2
	\<[cC][aA][pP][tT][iI][oO][nN]		{return(CAPTION_OPEN);} // 2 // TEXT_EDIT +
	\<[tT][rR]		{return(TR_OPEN);} // 2 // TEXT_EDIT -
		\<[tT][hH]		{return(TH_OPEN);} // 2 // TEXT_EDIT +
		\<[tT][dD]		{return(TD_OPEN);} // 2 // TEXT_EXIT +



\<[hH][tT][mM][lL]		{return(HTML_OPEN);} // 2

\<[hH][eE][aA][dD]		{return(HEAD_OPEN);} // 2
	\<[bB][aA][sS][eE]		{return(BASE_OPEN);} // 1
	\<[lL][iI][nN][kK]		{return(LINK_OPEN);} // 1
	\<[mM][eE][tT][aA]		{return(META_OPEN);} // 1
	//\<[sS][tT][yY][lL][eE]\>		{return(STYLE_OPEN);} // 2

\<[bB][oO][dD][yY]		{return(BODY_OPEN);} // 2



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


{NMCHAR}+		{return(WORD);}

<Comment>
{
"-->"		{BEGIN(0);}
[\n]		{linenu++; colnu = 1;} 
.			{colnu = colnu + yyleng;} 
<<EOF>>		{printf("Unclosed comment "); BEGIN(0);}
}

%%

