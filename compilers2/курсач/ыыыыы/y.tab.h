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

#ifndef YY_YY_Y_TAB_H_INCLUDED
# define YY_YY_Y_TAB_H_INCLUDED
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
    TAG = 258,
    A_OPEN = 259,
    B_OPEN = 260,
    I_OPEN = 261,
    P_OPEN = 262,
    TT_OPEN = 263,
    BLOCKQUOTE_OPEN = 264,
    CITE_OPEN = 265,
    CENTER_OPEN = 266,
    BIG_OPEN = 267,
    SMALL_OPEN = 268,
    H1_OPEN = 269,
    H2_OPEN = 270,
    H3_OPEN = 271,
    H4_OPEN = 272,
    H5_OPEN = 273,
    H6_OPEN = 274,
    SUB_OPEN = 275,
    SUP_OPEN = 276,
    PRE_OPEN = 277,
    FORM_OPEN = 278,
    INPUT_OPEN = 279,
    DL_OPEN = 280,
    DT_OPEN = 281,
    DD_OPEN = 282,
    OL_OPEN = 283,
    UL_OPEN = 284,
    LI_OPEN = 285,
    TABLE_OPEN = 286,
    CAPTION_OPEN = 287,
    TR_OPEN = 288,
    TH_OPEN = 289,
    TD_OPEN = 290,
    HTML_OPEN = 291,
    HEAD_OPEN = 292,
    BASE_OPEN = 293,
    LINK_OPEN = 294,
    META_OPEN = 295,
    STYLE_OPEN = 296,
    BODY_OPEN = 297,
    A_CLOSE = 298,
    B_CLOSE = 299,
    I_CLOSE = 300,
    P_CLOSE = 301,
    TT_CLOSE = 302,
    BLOCKQUOTE_CLOSE = 303,
    CITE_CLOSE = 304,
    CENTER_CLOSE = 305,
    BIG_CLOSE = 306,
    SMALL_CLOSE = 307,
    H1_CLOSE = 308,
    H2_CLOSE = 309,
    H3_CLOSE = 310,
    H4_CLOSE = 311,
    H5_CLOSE = 312,
    H6_CLOSE = 313,
    SUB_CLOSE = 314,
    SUP_CLOSE = 315,
    PRE_CLOSE = 316,
    FORM_CLOSE = 317,
    INPUT_CLOSE = 318,
    DL_CLOSE = 319,
    DT_CLOSE = 320,
    DD_CLOSE = 321,
    OL_CLOSE = 322,
    UL_CLOSE = 323,
    LI_CLOSE = 324,
    TABLE_CLOSE = 325,
    CAPTION_CLOSE = 326,
    TR_CLOSE = 327,
    TD_CLOSE = 328,
    TH_CLOSE = 329,
    HTML_CLOSE = 330,
    HEAD_CLOSE = 331,
    BODY_CLOSE = 332,
    WORD = 333
  };
#endif
/* Tokens.  */
#define TAG 258
#define A_OPEN 259
#define B_OPEN 260
#define I_OPEN 261
#define P_OPEN 262
#define TT_OPEN 263
#define BLOCKQUOTE_OPEN 264
#define CITE_OPEN 265
#define CENTER_OPEN 266
#define BIG_OPEN 267
#define SMALL_OPEN 268
#define H1_OPEN 269
#define H2_OPEN 270
#define H3_OPEN 271
#define H4_OPEN 272
#define H5_OPEN 273
#define H6_OPEN 274
#define SUB_OPEN 275
#define SUP_OPEN 276
#define PRE_OPEN 277
#define FORM_OPEN 278
#define INPUT_OPEN 279
#define DL_OPEN 280
#define DT_OPEN 281
#define DD_OPEN 282
#define OL_OPEN 283
#define UL_OPEN 284
#define LI_OPEN 285
#define TABLE_OPEN 286
#define CAPTION_OPEN 287
#define TR_OPEN 288
#define TH_OPEN 289
#define TD_OPEN 290
#define HTML_OPEN 291
#define HEAD_OPEN 292
#define BASE_OPEN 293
#define LINK_OPEN 294
#define META_OPEN 295
#define STYLE_OPEN 296
#define BODY_OPEN 297
#define A_CLOSE 298
#define B_CLOSE 299
#define I_CLOSE 300
#define P_CLOSE 301
#define TT_CLOSE 302
#define BLOCKQUOTE_CLOSE 303
#define CITE_CLOSE 304
#define CENTER_CLOSE 305
#define BIG_CLOSE 306
#define SMALL_CLOSE 307
#define H1_CLOSE 308
#define H2_CLOSE 309
#define H3_CLOSE 310
#define H4_CLOSE 311
#define H5_CLOSE 312
#define H6_CLOSE 313
#define SUB_CLOSE 314
#define SUP_CLOSE 315
#define PRE_CLOSE 316
#define FORM_CLOSE 317
#define INPUT_CLOSE 318
#define DL_CLOSE 319
#define DT_CLOSE 320
#define DD_CLOSE 321
#define OL_CLOSE 322
#define UL_CLOSE 323
#define LI_CLOSE 324
#define TABLE_CLOSE 325
#define CAPTION_CLOSE 326
#define TR_CLOSE 327
#define TD_CLOSE 328
#define TH_CLOSE 329
#define HTML_CLOSE 330
#define HEAD_CLOSE 331
#define BODY_CLOSE 332
#define WORD 333

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
typedef int YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;

int yyparse (void);

#endif /* !YY_YY_Y_TAB_H_INCLUDED  */
