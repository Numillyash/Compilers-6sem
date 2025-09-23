/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison interface for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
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
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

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

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

#ifndef YY_YY_SRC_PARSER_PARSER_TAB_H_INCLUDED
# define YY_YY_SRC_PARSER_PARSER_TAB_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    YYEOF = 0,                     /* "end of file"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    NUMBER = 258,                  /* NUMBER  */
    REGISTER = 259,                /* REGISTER  */
    LABEL_DEF = 260,               /* LABEL_DEF  */
    IDENTIFIER = 261,              /* IDENTIFIER  */
    COMMA = 262,                   /* COMMA  */
    PLUS = 263,                    /* PLUS  */
    MINUS = 264,                   /* MINUS  */
    X_REG = 265,                   /* X_REG  */
    Y_REG = 266,                   /* Y_REG  */
    Z_REG = 267,                   /* Z_REG  */
    ADC = 268,                     /* ADC  */
    ADD = 269,                     /* ADD  */
    ADIW = 270,                    /* ADIW  */
    DEC = 271,                     /* DEC  */
    FMUL = 272,                    /* FMUL  */
    FMULS = 273,                   /* FMULS  */
    FMULSU = 274,                  /* FMULSU  */
    INC = 275,                     /* INC  */
    MUL = 276,                     /* MUL  */
    MULS = 277,                    /* MULS  */
    MULSU = 278,                   /* MULSU  */
    SBC = 279,                     /* SBC  */
    SBCI = 280,                    /* SBCI  */
    SBIW = 281,                    /* SBIW  */
    SUB = 282,                     /* SUB  */
    SUBI = 283,                    /* SUBI  */
    AND = 284,                     /* AND  */
    ANDI = 285,                    /* ANDI  */
    OR = 286,                      /* OR  */
    ORI = 287,                     /* ORI  */
    EOR = 288,                     /* EOR  */
    COM = 289,                     /* COM  */
    NEG = 290,                     /* NEG  */
    SBR = 291,                     /* SBR  */
    CBR = 292,                     /* CBR  */
    CP = 293,                      /* CP  */
    CPC = 294,                     /* CPC  */
    CPI = 295,                     /* CPI  */
    CPSE = 296,                    /* CPSE  */
    MOV = 297,                     /* MOV  */
    MOVW = 298,                    /* MOVW  */
    LDI = 299,                     /* LDI  */
    LD = 300,                      /* LD  */
    LDD = 301,                     /* LDD  */
    LDS = 302,                     /* LDS  */
    ST = 303,                      /* ST  */
    STD = 304,                     /* STD  */
    STS = 305,                     /* STS  */
    LPM = 306,                     /* LPM  */
    SPM = 307,                     /* SPM  */
    IN = 308,                      /* IN  */
    OUT = 309,                     /* OUT  */
    PUSH = 310,                    /* PUSH  */
    POP = 311,                     /* POP  */
    RJMP = 312,                    /* RJMP  */
    IJMP = 313,                    /* IJMP  */
    JMP = 314,                     /* JMP  */
    RCALL = 315,                   /* RCALL  */
    ICALL = 316,                   /* ICALL  */
    CALL = 317,                    /* CALL  */
    RET = 318,                     /* RET  */
    RETI = 319,                    /* RETI  */
    LSL = 320,                     /* LSL  */
    LSR = 321,                     /* LSR  */
    ROL = 322,                     /* ROL  */
    ROR = 323,                     /* ROR  */
    ASR = 324,                     /* ASR  */
    SWAP = 325,                    /* SWAP  */
    BSET = 326,                    /* BSET  */
    BCLR = 327,                    /* BCLR  */
    BST = 328,                     /* BST  */
    BLD = 329,                     /* BLD  */
    SEC = 330,                     /* SEC  */
    CLC = 331,                     /* CLC  */
    SEN = 332,                     /* SEN  */
    CLN = 333,                     /* CLN  */
    SEZ = 334,                     /* SEZ  */
    CLZ = 335,                     /* CLZ  */
    SEI = 336,                     /* SEI  */
    CLI = 337,                     /* CLI  */
    SES = 338,                     /* SES  */
    CLS = 339,                     /* CLS  */
    SEV = 340,                     /* SEV  */
    CLV = 341,                     /* CLV  */
    SET = 342,                     /* SET  */
    CLT = 343,                     /* CLT  */
    SEH = 344,                     /* SEH  */
    CLH = 345,                     /* CLH  */
    SBI = 346,                     /* SBI  */
    CBI = 347,                     /* CBI  */
    BRBS = 348,                    /* BRBS  */
    BRBC = 349,                    /* BRBC  */
    BREQ = 350,                    /* BREQ  */
    BRNE = 351,                    /* BRNE  */
    BRCS = 352,                    /* BRCS  */
    BRCC = 353,                    /* BRCC  */
    BRSH = 354,                    /* BRSH  */
    BRLO = 355,                    /* BRLO  */
    BRMI = 356,                    /* BRMI  */
    BRPL = 357,                    /* BRPL  */
    BRGE = 358,                    /* BRGE  */
    BRLT = 359,                    /* BRLT  */
    BRHS = 360,                    /* BRHS  */
    BRHC = 361,                    /* BRHC  */
    BRTS = 362,                    /* BRTS  */
    BRTC = 363,                    /* BRTC  */
    BRVS = 364,                    /* BRVS  */
    BRVC = 365,                    /* BRVC  */
    BRIE = 366,                    /* BRIE  */
    BRID = 367,                    /* BRID  */
    NOP = 368,                     /* NOP  */
    SLEEP = 369,                   /* SLEEP  */
    WDR = 370,                     /* WDR  */
    BREAK = 371,                   /* BREAK  */
    DEF = 372                      /* DEF  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 19 "src/parser/parser.y"

    int number;
    int reg;
    char *label;

#line 187 "src/parser/parser.tab.h"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_SRC_PARSER_PARSER_TAB_H_INCLUDED  */
