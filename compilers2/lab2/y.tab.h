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
    ELSE = 258,
    IF = 259,
    RETURN = 260,
    PRINT = 261,
    WHILE = 262,
    VAR = 263,
    CONSTANT = 264,
    LR_ASSIGN = 265,
    LS_ASSIGN = 266,
    ADD_ASSIGN = 267,
    SUB_ASSIGN = 268,
    MUL_ASSIGN = 269,
    DIV_ASSIGN = 270,
    MOD_ASSIGN = 271,
    AND_ASSIGN = 272,
    XOR_ASSIGN = 273,
    OR_ASSIGN = 274,
    ASSIGN = 275,
    OR_OP = 276,
    AND_OP = 277,
    BIT_OR_OP = 278,
    XOR_OP = 279,
    BIT_AND_OP = 280,
    E_OP = 281,
    NE_OP = 282,
    LE_OP = 283,
    ME_OP = 284,
    L_OP = 285,
    M_OP = 286,
    LR_OP = 287,
    LS_OP = 288,
    SUB_OP = 289,
    ADD_OP = 290,
    MUL_OP = 291,
    DIV_OP = 292,
    MOD_OP = 293,
    INC_OP = 294,
    DEC_OP = 295,
    INV_UNOP = 296,
    NOT_UNOP = 297,
    PRIOR = 298
  };
#endif
/* Tokens.  */
#define ELSE 258
#define IF 259
#define RETURN 260
#define PRINT 261
#define WHILE 262
#define VAR 263
#define CONSTANT 264
#define LR_ASSIGN 265
#define LS_ASSIGN 266
#define ADD_ASSIGN 267
#define SUB_ASSIGN 268
#define MUL_ASSIGN 269
#define DIV_ASSIGN 270
#define MOD_ASSIGN 271
#define AND_ASSIGN 272
#define XOR_ASSIGN 273
#define OR_ASSIGN 274
#define ASSIGN 275
#define OR_OP 276
#define AND_OP 277
#define BIT_OR_OP 278
#define XOR_OP 279
#define BIT_AND_OP 280
#define E_OP 281
#define NE_OP 282
#define LE_OP 283
#define ME_OP 284
#define L_OP 285
#define M_OP 286
#define LR_OP 287
#define LS_OP 288
#define SUB_OP 289
#define ADD_OP 290
#define MUL_OP 291
#define DIV_OP 292
#define MOD_OP 293
#define INC_OP 294
#define DEC_OP 295
#define INV_UNOP 296
#define NOT_UNOP 297
#define PRIOR 298

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 57 "lab.yacc"

	int number;
	char* string;

#line 148 "y.tab.h"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;

int yyparse (void);

#endif /* !YY_YY_Y_TAB_H_INCLUDED  */
