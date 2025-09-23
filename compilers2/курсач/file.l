%{
#include <stdio.h>
#include "y.tab.h"
void yyerror(const char *s);
%}

%option yylineno
%option noyywrap

%%
[\r\f\l\n\t]    ;
">"             return TAG;

\<[aA]		                                    return(A_OPEN);
\<[bB]		                                    return(B_OPEN); 
\<[iI]		                                    return(I_OPEN); 
\<[pP]	                                        return(P_OPEN); 
\<[tT][tT]		                                return(TT_OPEN); 
\<[bB][lL][oO][cC][kK][qQ][uU][oO][tT][eE]		return(BLOCKQUOTE_OPEN); 
\<[cC][iI][tT][eE]		                        return(CITE_OPEN); 
\<[cC][eE][nN][tT][eE][rR]		                return(CENTER_OPEN); 
\<[bB][iI][gG]		                            return(BIG_OPEN); 
\<[sS][mM][aA][lL][lL]		                    return(SMALL_OPEN); 
\<[hH]1		                                    return(H1_OPEN); 
\<[hH]2		                                    return(H2_OPEN); 
\<[hH]3		                                    return(H3_OPEN);
\<[hH]4		                                    return(H4_OPEN); 
\<[hH]5		                                    return(H5_OPEN); 
\<[hH]6		                                    return(H6_OPEN); 
\<[sS][uU][bB]		                            return(SUB_OPEN); 
\<[sS][uU][pP]		                            return(SUP_OPEN);
\<[pP][rR][eE]		                            return(PRE_OPEN);
\<[fF][oO][rR][mM]		                        return(FORM_OPEN); 
\<[iI][nN][pP][uU][tT]                          return(INPUT_OPEN); 
\<[dD][lL]		                                return(DL_OPEN); 
\<[dD][tT]		return(DT_OPEN); 
\<[dD][dD]		return(DD_OPEN);
\<[oO][lL]		return(OL_OPEN); 
\<[uU][lL]		return(UL_OPEN); 
\<[lL][iI]		return(LI_OPEN); 
\<[tT][aA][bB][lL][eE]		return(TABLE_OPEN); 
\<[cC][aA][pP][tT][iI][oO][nN]		return(CAPTION_OPEN); 
\<[tT][rR]		return(TR_OPEN);
\<[tT][hH]		return(TH_OPEN); 
\<[tT][dD]		return(TD_OPEN); 
\<[hH][tT][mM][lL]		return(HTML_OPEN); 
\<[hH][eE][aA][dD]		return(HEAD_OPEN);
\<[bB][aA][sS][eE]		return(BASE_OPEN); 
\<[lL][iI][nN][kK]		return(LINK_OPEN); 
\<[mM][eE][tT][aA]		return(META_OPEN); 
\<[sS][tT][yY][lL][eE]\>		return(STYLE_OPEN); 
\<[bB][oO][dD][yY]		return(BODY_OPEN);

\<\/[aA]		{return(A_CLOSE);} 
\<\/[bB]		{return(B_CLOSE);} 
\<\/[iI]		{return(I_CLOSE);} 
\<\/[pP]		{return(P_CLOSE);}
\<\/[tT][tT]		{return(TT_CLOSE);}
\<\/[bB][lL][oO][cC][kK][qQ][uU][oO][tT][eE]		{return(BLOCKQUOTE_CLOSE);}
\<\/[cC][iI][tT][eE]		{return(CITE_CLOSE);} 
\<\/[cC][eE][nN][tT][eE][rR]		{return(CENTER_CLOSE);} 
\<\/[bB][iI][gG]		{return(BIG_CLOSE);} 
\<\/[sS][mM][aA][lL][lL]		{return(SMALL_CLOSE);} 
\<\/[hH]1		{return(H1_CLOSE);} 
\<\/[hH]2		{return(H2_CLOSE);} 
\<\/[hH]3		{return(H3_CLOSE);} 
\<\/[hH]4		{return(H4_CLOSE);} 
\<\/[hH]5		{return(H5_CLOSE);} 
\<\/[hH]6		{return(H6_CLOSE);} 
\<\/[sS][uU][bB]		{return(SUB_CLOSE);} 
\<\/[sS][uU][pP]		{return(SUP_CLOSE);} 
\<\/[pP][rR][eE]		{return(PRE_CLOSE);} 
\<\/[fF][oO][rR][mM]		{return(FORM_CLOSE);}
\<\/[iI][nN][pP][uU][tT]		{return(INPUT_CLOSE);} 
\<\/[dD][lL]		{return(DL_CLOSE);}
\<\/[dD][tT]		{return(DT_CLOSE);} 
\<\/[dD][dD]		{return(DD_CLOSE);}
\<\/[oO][lL]		{return(OL_CLOSE);} 
\<\/[uU][lL]		{return(UL_CLOSE);} 
\<\/[lL][iI]		{return(LI_CLOSE);}
\<\/[tT][aA][bB][lL][eE]		{return(TABLE_CLOSE);} 
\<\/[cC][aA][pP][tT][iI][oO][nN]		{return(CAPTION_CLOSE);} 
\<\/[tT][rR]		{return(TR_CLOSE);}
\<\/[tT][dD]		{return(TD_CLOSE);} 
\<\/[tT][hH]		{return(TH_CLOSE);}
\<\/[hH][tT][mM][lL]		{return(HTML_CLOSE);}
\<\/[hH][eE][aA][dD]		{return(HEAD_CLOSE);} 
\<\/[bB][oO][dD][yY]		{return(BODY_CLOSE);} 
[a-zA-Z0-9//&#$%@)!|}{(\._\-\/"?,+\*:;\]\[']    return WORD;
%%