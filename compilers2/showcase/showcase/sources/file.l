%{
    #include "bisonfile.h"
%}

%option yylineno
%option noyywrap

%%

[ \r\f\l\n\t]                                                   ;

\>                                                              return TAG;

[\{]                                                            return OPEN_FIGURE;
[\}]                                                            return CLOSE_FIGURE;
[:]                                                             return COLON;
[;]                                                             return COMMA;

\<[aA]		                                                    return A_OPEN;
\<[bB]		                                                    return B_OPEN;
\<[iI]		                                                    return I_OPEN;
\<[pP]	                                                        return P_OPEN;
\<[bB][lL][oO][cC][kK][qQ][uU][oO][tT][eE]	                    return BLOCKQUOTE_OPEN;
\<[cC][iI][tT][eE]		                                        return CITE_OPEN;
\<[cC][eE][nN][tT][eE][rR]		                                return CENTER_OPEN;
\<[bB][iI][gG]		                                            return BIG_OPEN;
\<[sS][mM][aA][lL][lL]		                                    return SMALL_OPEN;
\<[hH]1		                                                    return H1_OPEN; 
\<[hH]2		                                                    return H2_OPEN; 
\<[hH]3		                                                    return H3_OPEN;
\<[hH]4		                                                    return H4_OPEN; 
\<[hH]5		                                                    return H5_OPEN; 
\<[hH]6		                                                    return H6_OPEN; 
\<[sS][uU][bB]		                                            return SUB_OPEN; 
\<[sS][uU][pP]		                                            return SUP_OPEN;
\<[pP][rR][eE]		                                            return PRE_OPEN;
\<[fF][oO][rR][mM]		                                        return FORM_OPEN; 
\<[iI][nN][pP][uU][tT]                                          return INPUT_OPEN; 
\<[dD][lL]		                                                return DL_OPEN; 
\<[dD][tT]                                                      return DT_OPEN; 
\<[dD][dD]                                                      return DD_OPEN;
\<[oO][lL]                                                      return OL_OPEN; 
\<[uU][lL]                                                      return UL_OPEN; 
\<[lL][iI]                                                      return LI_OPEN; 
\<[tT][aA][bB][lL][eE]		                                    return TABLE_OPEN; 
\<[cC][aA][pP][tT][iI][oO][nN]		                            return CAPTION_OPEN; 
\<[tT][rR]		                                                return TR_OPEN;
\<[tT][hH]	                                                    return TH_OPEN; 
\<[tT][dD]	                                                    return TD_OPEN;  
\<[hH][tT][mM][lL]                                              return HTML_OPEN; 
\<[hH][eE][aA][dD]                                              return HEAD_OPEN;
\<[tT][iI][tT][lL][eE]                                          return TITLE_OPEN;
\<[bB][aA][sS][eE]                                              return BASE_OPEN; 
\<[lL][iI][nN][kK]                                              return LINK_OPEN; 
\<[mM][eE][tT][aA]                                              return META_OPEN; 
\<[sS][tT][yY][lL][eE]  	                                    return STYLE_OPEN; 
\<[bB][oO][dD][yY]		                                        return BODY_OPEN;

\<\/[aA]                                                        return A_CLOSE; 
\<\/[bB]                                                        return B_CLOSE; 
\<\/[iI]                                                        return I_CLOSE; 
\<\/[pP]                                                        return P_CLOSE;
\<\/[bB][lL][oO][cC][kK][qQ][uU][oO][tT][eE]                    return BLOCKQUOTE_CLOSE;
\<\/[cC][iI][tT][eE]		                                    return CITE_CLOSE; 
\<\/[cC][eE][nN][tT][eE][rR]		                            return CENTER_CLOSE; 
\<\/[bB][iI][gG]		                                        return BIG_CLOSE; 
\<\/[sS][mM][aA][lL][lL]		                                return SMALL_CLOSE; 
\<\/[hH]1                                                       return H1_CLOSE; 
\<\/[hH]2                                                       return H2_CLOSE; 
\<\/[hH]3                                                       return H3_CLOSE; 
\<\/[hH]4                                                       return H4_CLOSE; 
\<\/[hH]5                                                       return H5_CLOSE; 
\<\/[hH]6                                                       return H6_CLOSE; 
\<\/[sS][uU][bB]                                                return SUB_CLOSE; 
\<\/[sS][uU][pP]                                                return SUP_CLOSE; 
\<\/[pP][rR][eE]                                                return PRE_CLOSE; 
\<\/[fF][oO][rR][mM]                    	                    return FORM_CLOSE;
\<\/[dD][lL]                                                    return DL_CLOSE;
\<\/[dD][tT]                                                    return DT_CLOSE; 
\<\/[dD][dD]                                                    return DD_CLOSE;
\<\/[oO][lL]                                                    return OL_CLOSE; 
\<\/[uU][lL]                                                    return UL_CLOSE; 
\<\/[lL][iI]                                                    return LI_CLOSE;
\<\/[tT][aA][bB][lL][eE]	                                    return TABLE_CLOSE; 
\<\/[cC][aA][pP][tT][iI][oO][nN]	                            return CAPTION_CLOSE;
\<\/[tT][rR]                                                    return TR_CLOSE;
\<\/[tT][dD]                                                    return TD_CLOSE;
\<\/[tT][hH]                                                    return TH_CLOSE;
\<\/[hH][tT][mM][lL]                                            return HTML_CLOSE;
\<\/[hH][eE][aA][dD]                                            return HEAD_CLOSE;
\<\/[tT][iI][tT][lL][eE]                                        return TITLE_CLOSE;
\<\/[sS][tT][yY][lL][eE]  	                                    return STYLE_CLOSE;
\<\/[bB][oO][dD][yY]                                            return BODY_CLOSE;

[hH][rR][eE][fF][=]                                             return PROP_HREF;
[tT][aA][rR][gG][eE][tT][=]                                     return PROP_TARGET;
[cC][hH][aA][rR][sS][eE][tT][=]                                 return PROP_CHARSET;
[mM][eE][dD][iI][aA][=]                                         return PROP_MEDIA;
[rR][eE][lL][=]                                                 return PROP_REL;
[sS][iI][zZ][eE][sS][=]                                         return PROP_SIZES;
[tT][yY][pP][eE][=]                                             return PROP_TYPE;
[cC][oO][nN][tT][eE][nN][tT][=]                                 return PROP_CONTENT;
[hH][tT][tT][pP][-][eE][qQ][uU][iI][vV][=]                      return PROP_HTTPEQUIV;
[nN][aA][mM][eE][=]                                             return PROP_NAME;
[aA[cC][cC][eE][sS][sS][kK][eE][yY][=]                          return PROP_ACCESSKEY;
[cC][lL][aA][sS][sS][=]                                         return PROP_CLASS;
[cC][oO][nN][tT][eE][nN][tT][iI][dD][tT][aA][bB][lL][eE][=]     return PROP_CONTENTIDTABLE;
[cC][oO][nN][tT][eE][xX][tT][mM][eE][nN][uU][=]                 return PROP_CONTEXTMENU;
[dD][iI][rR][=]                                                 return PROP_DIR;
[hH][iI][dD][dD][eE][nN][=]                                     return PROP_HIDDEN;
[iI][dD][=]                                                     return PROP_ID;
[lL][aA][nN][gG][=]                                             return PROP_LANG;
[sS][pP][eE][lL][lL][cC][hH][eE][cC][kK][=]                     return PROP_SPELLCHECK;
[tT][aA][bB][iI][nN][dD][eE][xX][=]                             return PROP_TABINDEX;
[tT][iI][tT][lL][eE][=]                                         return PROP_TITLE;
[sS][tT][yY][lL][eE][=]                                         return PROP_STYLE;
[aA][cC][tT][iI][oO][nN][=]                                     return PROP_ACTION;

[bB][aA][cC][kK][gG][rR][oO][uU][nd][=]                         return PROP_BACKGROUND;
[bB][gG][cC][oO][lL][oO][rR][=]                                 return PROP_BGCOLOR;
[bB][gG][pP][rR][oO][pP][eE][rR][tT][iI][eE][sS][=]             return PROP_BBGPROPERTIES;
[bB][oO][tT][tT][oO][mM][mM][aA][rR][gG][iI][nN][=]             return PROP_BOTTONMARGIN;
[lL][eE][fF][tT][mM][aA][rR][gG][iI][nN][=]                     return PROP_LEFTMARGIN;

[rR][eE][vV][eE][rR][sS][eE][dD][=]                             return PROP_REVERSED;
[s][t][a][r][t][=]                                              return PROP_START;

[aA][lL][iI][gG][nN][=]                                         return PROP_ALIGN;
[bB][oO][rR][dD][eE][rR][=]                                     return PROP_BORDER;
[cC][oO][lL][sS][=]                                             return PROP_COLS;
[hH][eE][iI][gG][hH][tT][=]                                     return PROP_HEIGHT;
[sS][uU][mM][mM][aA][rR][yY][=]                                 return PROP_SUMMARY;
[wW][iI][dD][tT][hH][=]                                         return PROP_WIDTH;
[vV][aA][lL][uU][eE][=]                                         return PROP_VALUE;

[cC][oO][lL][sS][pP][aA][nN][=]                                 return PROP_COLSPAN;
[rR][oO][wW][sS][pP]aA][nN][=]                                  return PROP_ROWSPAN;




[\"][a-zA-Z0-9_/ +\\\-/*=:;|!,.&#$%@(){}\[\]]*[\"]              return PROPERTY;

[a-zA-Z0-9\-+\\\-/*=|!,.&#$%@()\[\]]*                           return WORD;

%%
