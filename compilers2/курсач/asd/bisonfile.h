/* A Bison parser, made by GNU Bison 3.5.1.  */

/* Bison interface for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2020 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <http://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* Undocumented macros, especially those whose name start with YY_,
   are private implementation details.  Do not rely on them.  */

#ifndef YY_YY_BISONFILE_H_INCLUDED
# define YY_YY_BISONFILE_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Token type.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    A_OPEN = 258,
    B_OPEN = 259,
    I_OPEN = 260,
    P_OPEN = 261,
    U_OPEN = 262,
    BR_OPEN = 263,
    DD_OPEN = 264,
    DL_OPEN = 265,
    DT_OPEN = 266,
    EM_OPEN = 267,
    H1_OPEN = 268,
    H2_OPEN = 269,
    H3_OPEN = 270,
    H4_OPEN = 271,
    H5_OPEN = 272,
    H6_OPEN = 273,
    HR_OPEN = 274,
    LI_OPEN = 275,
    OL_OPEN = 276,
    TD_OPEN = 277,
    TH_OPEN = 278,
    TR_OPEN = 279,
    TT_OPEN = 280,
    UL_OPEN = 281,
    BIG_OPEN = 282,
    DFN_OPEN = 283,
    DIR_OPEN = 284,
    DIV_OPEN = 285,
    IMG_OPEN = 286,
    KBD_OPEN = 287,
    MAP_OPEN = 288,
    PRE_OPEN = 289,
    SUB_OPEN = 290,
    SUP_OPEN = 291,
    VAR_OPEN = 292,
    AREA_OPEN = 293,
    BASE_OPEN = 294,
    BODY_OPEN = 295,
    CITE_OPEN = 296,
    CODE_OPEN = 297,
    FONT_OPEN = 298,
    FORM_OPEN = 299,
    HEAD_OPEN = 300,
    HTML_OPEN = 301,
    LINK_OPEN = 302,
    MENU_OPEN = 303,
    META_OPEN = 304,
    SAMP_OPEN = 305,
    INPUT_OPEN = 306,
    PARAM_OPEN = 307,
    SMALL_OPEN = 308,
    TABLE_OPEN = 309,
    TITLE_OPEN = 310,
    APPLET_OPEN = 311,
    CENTER_OPEN = 312,
    OPTION_OPEN = 313,
    SELECT_OPEN = 314,
    STRIKE_OPEN = 315,
    STRONG_OPEN = 316,
    ADDRESS_OPEN = 317,
    CAPTION_OPEN = 318,
    BASEFONT_OPEN = 319,
    ISINDEX_OPEN = 320,
    BLOCKQUOTE_OPEN = 321,
    TEXTAREA_OPEN = 322,
    A_CLOSE = 323,
    B_CLOSE = 324,
    I_CLOSE = 325,
    P_CLOSE = 326,
    U_CLOSE = 327,
    BR_CLOSE = 328,
    DD_CLOSE = 329,
    DL_CLOSE = 330,
    DT_CLOSE = 331,
    EM_CLOSE = 332,
    H1_CLOSE = 333,
    H2_CLOSE = 334,
    H3_CLOSE = 335,
    H4_CLOSE = 336,
    H5_CLOSE = 337,
    H6_CLOSE = 338,
    HR_CLOSE = 339,
    LI_CLOSE = 340,
    OL_CLOSE = 341,
    TD_CLOSE = 342,
    TH_CLOSE = 343,
    TR_CLOSE = 344,
    TT_CLOSE = 345,
    UL_CLOSE = 346,
    BIG_CLOSE = 347,
    DFN_CLOSE = 348,
    DIR_CLOSE = 349,
    DIV_CLOSE = 350,
    IMG_CLOSE = 351,
    KBD_CLOSE = 352,
    MAP_CLOSE = 353,
    PRE_CLOSE = 354,
    SUB_CLOSE = 355,
    SUP_CLOSE = 356,
    VAR_CLOSE = 357,
    AREA_CLOSE = 358,
    BASE_CLOSE = 359,
    BODY_CLOSE = 360,
    CITE_CLOSE = 361,
    CODE_CLOSE = 362,
    FONT_CLOSE = 363,
    FORM_CLOSE = 364,
    HEAD_CLOSE = 365,
    HTML_CLOSE = 366,
    LINK_CLOSE = 367,
    MENU_CLOSE = 368,
    META_CLOSE = 369,
    SAMP_CLOSE = 370,
    INPUT_CLOSE = 371,
    PARAM_CLOSE = 372,
    SMALL_CLOSE = 373,
    TABLE_CLOSE = 374,
    TITLE_CLOSE = 375,
    APPLET_CLOSE = 376,
    CENTER_CLOSE = 377,
    OPTION_CLOSE = 378,
    SELECT_CLOSE = 379,
    STRIKE_CLOSE = 380,
    STRONG_CLOSE = 381,
    ADDRESS_CLOSE = 382,
    CAPTION_CLOSE = 383,
    BASEFONT_CLOSE = 384,
    ISINDEX_CLOSE = 385,
    BLOCKQUOTE_CLOSE = 386,
    TEXTAREA_CLOSE = 387,
    ALT = 388,
    ACTION = 389,
    ALIGN = 390,
    ALINK = 391,
    BORDER = 392,
    BGCOLOR = 393,
    BACKGROUND = 394,
    CODE = 395,
    COLS = 396,
    COLOR = 397,
    CLEAR = 398,
    COORDS = 399,
    CHECKED = 400,
    COLSPAN = 401,
    COMPACT = 402,
    CONTENT = 403,
    CODEBASE = 404,
    CELLPADDING = 405,
    CELLSPACING = 406,
    ENCTYPE = 407,
    HREF = 408,
    HEIGHT = 409,
    HSPACE = 410,
    HTTP_EQUIV = 411,
    ISMAP = 412,
    LINK = 413,
    METHOD = 414,
    MULTIPLE = 415,
    MAXLENGTH = 416,
    NAME = 417,
    NOWRAP = 418,
    NOHREF = 419,
    NOSHADE = 420,
    PROMPT = 421,
    REL = 422,
    REV = 423,
    ROWS = 424,
    ROWSPAN = 425,
    SRC = 426,
    SIZE = 427,
    SHAPE = 428,
    START = 429,
    SELECTED = 430,
    TEXT = 431,
    TYPE = 432,
    TITLE = 433,
    USEMAP = 434,
    VALUE = 435,
    VLINK = 436,
    VSPACE = 437,
    VALIGN = 438,
    VERSION = 439,
    WIDTH = 440,
    DOCTYPE = 441,
    TAG = 442,
    EQ = 443,
    WORD = 444
  };
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
typedef int YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;

int yyparse (void);

#endif /* !YY_YY_BISONFILE_H_INCLUDED  */
