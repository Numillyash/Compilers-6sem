/* A Bison parser, made by GNU Bison 3.5.1.  */

/* Bison implementation for Yacc-like parsers in C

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

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Undocumented macros, especially those whose name start with YY_,
   are private implementation details.  Do not rely on them.  */

/* Identify Bison output.  */
#define YYBISON 1

/* Bison version.  */
#define YYBISON_VERSION "3.5.1"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 1 "file.y"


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


#line 89 "bisonfile.c"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

/* Enabling verbose error messages.  */
#ifdef YYERROR_VERBOSE
# undef YYERROR_VERBOSE
# define YYERROR_VERBOSE 1
#else
# define YYERROR_VERBOSE 0
#endif

/* Use api.header.include to #include this header
   instead of duplicating it here.  */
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



#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))

/* Stored state numbers (used for stacks). */
typedef yytype_int16 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif

#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YYUSE(E) ((void) (E))
#else
# define YYUSE(E) /* empty */
#endif

#if defined __GNUC__ && ! defined __ICC && 407 <= __GNUC__ * 100 + __GNUC_MINOR__
/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                            \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if ! defined yyoverflow || YYERROR_VERBOSE

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* ! defined yyoverflow || YYERROR_VERBOSE */


#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  4
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   621

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  236
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  24
/* YYNRULES -- Number of rules.  */
#define YYNRULES  99
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  280

#define YYUNDEFTOK  2
#define YYMAXUTOK   488


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK ? yytranslate[YYX] : YYUNDEFTOK)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_uint8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,   191,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,   235,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    73,    74,
      75,    76,    77,    78,    79,    80,    81,    82,    83,    84,
      85,    86,    87,    88,    89,    90,    91,    92,    93,    94,
      95,    96,    97,    98,    99,   100,   101,   102,   103,   104,
     105,   106,   107,   108,   109,   110,   111,   112,   113,   114,
     115,   116,   117,   118,   119,   120,   121,   122,   123,   124,
     125,   126,   127,   128,   129,   130,   131,   132,   133,   134,
     135,   136,   137,   138,   139,   140,   141,   142,   143,   144,
     145,   146,   147,   148,   149,   150,   151,   152,   153,   154,
     155,   156,   157,   158,   159,   160,   161,   162,   163,   164,
     165,   166,   167,   168,   169,   170,   171,   172,   173,   174,
     175,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,   231,   232,   233,   234
};

#if YYDEBUG
  /* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    33,    33,    36,    38,    40,    44,    46,    48,    63,
      65,    67,    71,    73,    76,    78,    80,    84,    86,    88,
      90,    92,    94,    96,    99,   101,   103,   107,   109,   111,
     113,   118,   120,   122,   126,   128,   130,   132,   134,   136,
     140,   143,   145,   147,   151,   153,   155,   157,   159,   161,
     163,   165,   167,   170,   172,   174,   177,   179,   181,   185,
     187,   189,   191,   194,   196,   198,   202,   204,   207,   209,
     211,   215,   217,   219,   221,   223,   225,   227,   229,   231,
     233,   235,   237,   239,   241,   250,   252,   254,   256,   258,
     260,   262,   264,   266,   268,   270,   272,   277,   279,   281
};
#endif

#if YYDEBUG || YYERROR_VERBOSE || 0
/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "$end", "error", "$undefined", "A_OPEN", "B_OPEN", "I_OPEN", "P_OPEN",
  "U_OPEN", "BR_OPEN", "DD_OPEN", "DL_OPEN", "DT_OPEN", "EM_OPEN",
  "H1_OPEN", "H2_OPEN", "H3_OPEN", "H4_OPEN", "H5_OPEN", "H6_OPEN",
  "HR_OPEN", "LI_OPEN", "OL_OPEN", "TD_OPEN", "TH_OPEN", "TR_OPEN",
  "TT_OPEN", "UL_OPEN", "BIG_OPEN", "DFN_OPEN", "DIR_OPEN", "DIV_OPEN",
  "IMG_OPEN", "KBD_OPEN", "MAP_OPEN", "PRE_OPEN", "SUB_OPEN", "SUP_OPEN",
  "VAR_OPEN", "AREA_OPEN", "BASE_OPEN", "BODY_OPEN", "CITE_OPEN",
  "CODE_OPEN", "FONT_OPEN", "FORM_OPEN", "HEAD_OPEN", "HTML_OPEN",
  "LINK_OPEN", "MENU_OPEN", "META_OPEN", "SAMP_OPEN", "INPUT_OPEN",
  "PARAM_OPEN", "SMALL_OPEN", "TABLE_OPEN", "TITLE_OPEN", "APPLET_OPEN",
  "CENTER_OPEN", "OPTION_OPEN", "SELECT_OPEN", "STRIKE_OPEN",
  "STRONG_OPEN", "ADDRESS_OPEN", "CAPTION_OPEN", "BASEFONT_OPEN",
  "ISINDEX_OPEN", "BLOCKQUOTE_OPEN", "TEXTAREA_OPEN", "A_CLOSE", "B_CLOSE",
  "I_CLOSE", "P_CLOSE", "U_CLOSE", "BR_CLOSE", "DD_CLOSE", "DL_CLOSE",
  "DT_CLOSE", "EM_CLOSE", "H1_CLOSE", "H2_CLOSE", "H3_CLOSE", "H4_CLOSE",
  "H5_CLOSE", "H6_CLOSE", "HR_CLOSE", "LI_CLOSE", "OL_CLOSE", "TD_CLOSE",
  "TH_CLOSE", "TR_CLOSE", "TT_CLOSE", "UL_CLOSE", "BIG_CLOSE", "DFN_CLOSE",
  "DIR_CLOSE", "DIV_CLOSE", "IMG_CLOSE", "KBD_CLOSE", "MAP_CLOSE",
  "PRE_CLOSE", "SUB_CLOSE", "SUP_CLOSE", "VAR_CLOSE", "AREA_CLOSE",
  "BASE_CLOSE", "BODY_CLOSE", "CITE_CLOSE", "CODE_CLOSE", "FONT_CLOSE",
  "FORM_CLOSE", "HEAD_CLOSE", "HTML_CLOSE", "LINK_CLOSE", "MENU_CLOSE",
  "META_CLOSE", "SAMP_CLOSE", "INPUT_CLOSE", "PARAM_CLOSE", "SMALL_CLOSE",
  "TABLE_CLOSE", "TITLE_CLOSE", "APPLET_CLOSE", "CENTER_CLOSE",
  "OPTION_CLOSE", "SELECT_CLOSE", "STRIKE_CLOSE", "STRONG_CLOSE",
  "ADDRESS_CLOSE", "CAPTION_CLOSE", "BASEFONT_CLOSE", "ISINDEX_CLOSE",
  "BLOCKQUOTE_CLOSE", "TEXTAREA_CLOSE", "ALT", "ACTION", "ALIGN", "ALINK",
  "BORDER", "BGCOLOR", "BACKGROUND", "CODE", "COLS", "COLOR", "CLEAR",
  "COORDS", "CHECKED", "COLSPAN", "COMPACT", "CONTENT", "CODEBASE",
  "CELLPADDING", "CELLSPACING", "ENCTYPE", "HREF", "HEIGHT", "HSPACE",
  "HTTP_EQUIV", "ISMAP", "LINK", "METHOD", "MULTIPLE", "MAXLENGTH", "NAME",
  "NOWRAP", "NOHREF", "NOSHADE", "PROMPT", "REL", "REV", "ROWS", "ROWSPAN",
  "SRC", "SIZE", "SHAPE", "START", "SELECTED", "TEXT", "TYPE", "TITLE",
  "USEMAP", "VALUE", "VLINK", "VSPACE", "VALIGN", "VERSION", "WIDTH",
  "DOCTYPE", "TAG", "EQ", "WORD", "\"href=\"", "'\"'", "\"target=\"",
  "\"charset=\"", "\"media=\"", "\"rel=\"", "\"sizes=\"", "\"type=\"",
  "\"content=\"", "\"http-equiv=\"", "\"name=\"", "\"IMPLEMENT\"",
  "\"accept-charset=\"", "\"action=\"", "\"autocomplete=\"",
  "\"enctype=\"", "\"method=\"", "\"novalidate=\"", "\"reversed=\"",
  "\"start=\"", "\"align=\"", "\"background=\"", "\"bgcolor=\"",
  "\"border=\"", "\"bordercolor=\"", "\"cellpadding=\"",
  "\"cellspacing=\"", "\"cols=\"", "\"frame=\"", "\"height=\"",
  "\"rules=\"", "\"summary=\"", "\"width=\"", "\"accesskey=\"",
  "\"class=\"", "\"contenteditable=\"", "\"contextmenu=\"", "\"dir=\"",
  "\"hidden=\"", "\"id=\"", "\"lang=\"", "\"spellcheck=\"",
  "\"tabindex=\"", "\"title=\"", "\"style=\"", "'='", "$accept",
  "document", "head_instructions", "head_instruction", "base_attrs",
  "base_attr", "link_attrs", "link_attr", "meta_attrs", "meta_attr",
  "body_blocks", "body_block", "abstract_instruction", "form_attrs",
  "form_attr", "dl_attrs", "ol_attrs", "ol_attr", "ul_attrs", "ul_attr",
  "table_attrs", "table_attr", "universal_attr", "string", YY_NULLPTR
};
#endif

# ifdef YYPRINT
/* YYTOKNUM[NUM] -- (External) token number corresponding to the
   (internal) symbol number NUM (which must be that of a token).  */
static const yytype_int16 yytoknum[] =
{
       0,   256,   257,   258,   259,   260,   261,   262,   263,   264,
     265,   266,   267,   268,   269,   270,   271,   272,   273,   274,
     275,   276,   277,   278,   279,   280,   281,   282,   283,   284,
     285,   286,   287,   288,   289,   290,   291,   292,   293,   294,
     295,   296,   297,   298,   299,   300,   301,   302,   303,   304,
     305,   306,   307,   308,   309,   310,   311,   312,   313,   314,
     315,   316,   317,   318,   319,   320,   321,   322,   323,   324,
     325,   326,   327,   328,   329,   330,   331,   332,   333,   334,
     335,   336,   337,   338,   339,   340,   341,   342,   343,   344,
     345,   346,   347,   348,   349,   350,   351,   352,   353,   354,
     355,   356,   357,   358,   359,   360,   361,   362,   363,   364,
     365,   366,   367,   368,   369,   370,   371,   372,   373,   374,
     375,   376,   377,   378,   379,   380,   381,   382,   383,   384,
     385,   386,   387,   388,   389,   390,   391,   392,   393,   394,
     395,   396,   397,   398,   399,   400,   401,   402,   403,   404,
     405,   406,   407,   408,   409,   410,   411,   412,   413,   414,
     415,   416,   417,   418,   419,   420,   421,   422,   423,   424,
     425,   426,   427,   428,   429,   430,   431,   432,   433,   434,
     435,   436,   437,   438,   439,   440,   441,   442,   443,   444,
     445,    34,   446,   447,   448,   449,   450,   451,   452,   453,
     454,   455,   456,   457,   458,   459,   460,   461,   462,   463,
     464,   465,   466,   467,   468,   469,   470,   471,   472,   473,
     474,   475,   476,   477,   478,   479,   480,   481,   482,   483,
     484,   485,   486,   487,   488,    61
};
# endif

#define YYPACT_NINF (-185)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

  /* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
     STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     -40,  -178,    27,   -12,  -185,    14,  -125,   299,    19,   -18,
    -185,  -148,  -131,  -128,  -185,  -121,  -120,  -117,  -111,  -110,
    -109,  -104,  -102,   -93,   -91,   -69,   -63,   -61,   -60,   -59,
     -53,   -49,   -46,   100,  -185,  -185,   -45,   -44,   -42,    -5,
      11,  -185,    -3,  -185,    10,    10,  -185,  -185,    10,    10,
      10,    10,    10,    10,    10,    10,    10,    10,    10,    10,
      10,    10,    10,    10,    10,    10,  -185,  -185,    10,    10,
      10,    10,  -185,  -185,   162,  -185,  -184,  -181,  -167,  -166,
    -163,  -159,  -149,  -133,  -112,  -101,   -98,   -95,   -92,   -50,
     -39,   -38,   -35,   -34,    -2,    -1,    16,    17,    32,    33,
      31,  -185,  -185,  -185,  -185,  -185,  -185,  -185,  -185,  -185,
    -185,  -185,  -185,  -185,  -185,  -185,  -185,  -185,  -185,  -185,
    -185,  -185,  -185,  -185,  -185,  -185,  -185,   337,   349,   362,
     311,   387,  -185,   -10,  -185,  -185,   173,  -185,    12,    22,
      23,   148,  -185,  -185,    24,   161,  -185,  -185,    25,    34,
      40,    47,    48,    50,    51,    78,    79,  -185,  -185,    87,
      89,    97,    98,   101,   108,   110,   123,   128,   131,   145,
     146,   147,   -51,  -185,  -185,    83,  -185,    31,  -185,    10,
      10,    10,    31,  -185,    10,    31,  -185,    10,    10,    10,
      10,    10,    10,    10,    10,    31,  -185,    10,    10,    10,
      10,    10,    10,    10,    10,    10,    10,    10,    10,    10,
      31,  -185,   180,    -9,    37,    38,    85,    -8,    86,    -7,
     109,   126,   127,   174,   175,   178,   179,   226,    -6,   227,
     230,   231,   234,   235,   238,   239,   242,   243,   246,   247,
     250,   251,    29,   152,   153,  -185,  -185,  -185,   154,  -185,
     155,  -185,  -185,  -185,  -185,  -185,  -185,  -185,  -185,   156,
    -185,  -185,  -185,  -185,  -185,  -185,  -185,  -185,  -185,  -185,
    -185,  -185,  -185,   159,  -185,  -185,  -185,  -185,  -185,  -185
};

  /* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
     Performed when YYTABLE does not specify something else to do.  Zero
     means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,     0,     0,     0,     1,     3,     9,    14,    24,     0,
       4,     0,     0,     0,    10,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    15,    17,     0,     0,     0,     0,
       0,    25,     0,     5,     0,     0,     6,    11,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     7,    16,     0,     0,
       0,     0,     8,    26,     0,    97,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      31,    98,    12,    99,    13,    18,    19,    20,    21,    22,
      23,    85,    86,    87,    88,    89,    90,    91,    92,    93,
      94,    95,    96,    27,    28,    29,    30,    53,    56,    63,
      41,    68,    40,     0,    32,    34,     0,    54,     0,     0,
       0,     0,    57,    59,     0,     0,    64,    66,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    42,    44,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    69,    71,     0,    33,    31,    55,     0,
       0,     0,    31,    58,     0,    31,    65,     0,     0,     0,
       0,     0,     0,     0,     0,    31,    43,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      31,    70,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    60,    61,    62,     0,    67,
       0,    52,    50,    45,    46,    47,    48,    49,    51,     0,
      72,    73,    74,    75,    76,    77,    78,    79,    80,    81,
      82,    83,    84,     0,     2,    36,    37,    38,    35,    39
};

  /* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -185,  -185,  -185,   211,  -185,   334,  -185,   316,  -185,   310,
     302,   -84,  -185,  -185,   195,  -185,  -185,   212,  -185,   207,
    -185,   182,   319,    56
};

  /* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
      -1,     2,     9,    10,    13,    14,    33,    34,    40,    41,
     133,   134,   135,   156,   157,   136,   141,   142,   145,   146,
     172,   173,    35,    76
};

  /* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
     positive, shift that token.  If negative, reduce the rule whose
     number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
     127,   127,   127,   127,   127,   101,     1,   102,   101,     3,
     104,   128,   128,   128,   128,   128,   129,   129,   129,   129,
     129,     6,   101,   101,   105,   106,   101,     4,   107,     7,
     101,     8,   108,     5,   130,   130,   130,   130,   130,   127,
     101,   127,   109,    44,   131,   131,   131,   131,   131,   176,
     128,   103,   128,     6,   103,   129,   101,   129,   110,    46,
      45,     7,    11,     8,    12,    11,   244,    12,   103,   103,
      48,    49,   103,   130,    50,   130,   103,   101,   248,   111,
      51,    52,    53,   131,   250,   131,   103,    54,   101,    55,
     112,   101,    42,   113,   101,   175,   114,   101,    56,   115,
      57,    77,   103,   259,    78,    79,    80,    81,    82,    83,
      84,    85,    86,    87,    88,    89,    90,    91,    92,    93,
      94,    95,    58,   103,    96,    97,    98,    99,    59,   176,
      60,    61,    62,   176,   103,   176,   210,   103,    63,   101,
     103,   116,    64,   103,   176,    65,    68,    69,   273,    70,
     101,   101,   117,   118,   101,   101,   119,   120,   176,   159,
     160,   161,   162,   163,   164,   165,   166,   167,   168,   169,
     170,   171,    21,    22,    23,    24,    25,    26,    27,    28,
      29,    30,    31,    32,    74,   103,    71,   101,   101,   121,
     122,   132,   132,   132,   132,   132,   103,   103,    72,    75,
     103,   103,   100,   179,    36,   101,   101,   123,   124,    37,
      38,    39,    36,   180,   181,   184,   187,    37,    38,    39,
      43,   101,   101,   125,   126,   188,   101,   101,   245,   246,
     132,   189,   132,   103,   103,   214,   215,   216,   190,   191,
     218,   192,   193,   220,   221,   222,   223,   224,   225,   226,
     227,   103,   103,   229,   230,   231,   232,   233,   234,   235,
     236,   237,   238,   239,   240,   241,   195,   103,   103,   194,
     212,   148,   103,   103,   101,   101,   247,   249,   197,   149,
     198,   150,   151,   152,   153,   154,   155,    66,   199,   200,
      15,   243,   201,    16,    17,    18,    19,    20,   101,   202,
     251,   203,    21,    22,    23,    24,    25,    26,    27,    28,
      29,    30,    31,    32,   204,   101,   101,   252,   253,   205,
     103,   103,   206,    21,    22,    23,    24,    25,    26,    27,
      28,    29,    30,    31,    32,   182,   207,   208,   209,   274,
     275,   276,   277,   278,   103,   138,   279,    47,   185,    67,
      73,   196,   186,   183,   211,     0,   139,   140,   144,     0,
     177,   103,   103,   101,   101,   254,   255,   101,   101,   256,
     257,    21,    22,    23,    24,    25,    26,    27,    28,    29,
      30,    31,    32,     0,    21,    22,    23,    24,    25,    26,
      27,    28,    29,    30,    31,    32,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,     0,   103,
     103,     0,     0,   103,   103,   101,   101,   258,   260,   101,
     101,   261,   262,   101,   101,   263,   264,   101,   101,   265,
     266,   101,   101,   267,   268,   101,   101,   269,   270,   101,
     101,   271,   272,     0,     0,     0,   137,   143,   147,   158,
     174,     0,     0,     0,     0,   178,     0,     0,     0,     0,
     143,   103,   103,     0,   147,   103,   103,     0,     0,   103,
     103,     0,     0,   103,   103,   158,     0,   103,   103,   213,
       0,   103,   103,     0,   217,   103,   103,   219,     0,    15,
       0,   174,    16,    17,    18,    19,    20,   228,     0,     0,
       0,     0,     0,   148,     0,     0,     0,     0,     0,     0,
       0,   149,   242,   150,   151,   152,   153,   154,   155,     0,
       0,     0,    21,    22,    23,    24,    25,    26,    27,    28,
      29,    30,    31,    32,    21,    22,    23,    24,    25,    26,
      27,    28,    29,    30,    31,    32,   138,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   139,   140,   144,
      21,    22,    23,    24,    25,    26,    27,    28,    29,    30,
      31,    32,    21,    22,    23,    24,    25,    26,    27,    28,
      29,    30,    31,    32,     0,    21,    22,    23,    24,    25,
      26,    27,    28,    29,    30,    31,    32,   159,   160,   161,
     162,   163,   164,   165,   166,   167,   168,   169,   170,   171,
      21,    22,    23,    24,    25,    26,    27,    28,    29,    30,
      31,    32
};

static const yytype_int16 yycheck[] =
{
      10,    10,    10,    10,    10,   189,    46,   191,   189,   187,
     191,    21,    21,    21,    21,    21,    26,    26,    26,    26,
      26,    39,   189,   189,   191,   191,   189,     0,   191,    47,
     189,    49,   191,    45,    44,    44,    44,    44,    44,    10,
     189,    10,   191,   191,    54,    54,    54,    54,    54,   133,
      21,   235,    21,    39,   235,    26,   189,    26,   191,   187,
     191,    47,   190,    49,   192,   190,    75,   192,   235,   235,
     191,   191,   235,    44,   191,    44,   235,   189,    86,   191,
     191,   191,   191,    54,    91,    54,   235,   191,   189,   191,
     191,   189,   110,   191,   189,   105,   191,   189,   191,   191,
     191,    45,   235,   109,    48,    49,    50,    51,    52,    53,
      54,    55,    56,    57,    58,    59,    60,    61,    62,    63,
      64,    65,   191,   235,    68,    69,    70,    71,   191,   213,
     191,   191,   191,   217,   235,   219,   187,   235,   191,   189,
     235,   191,   191,   235,   228,   191,   191,   191,   119,   191,
     189,   189,   191,   191,   189,   189,   191,   191,   242,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,   229,   230,
     231,   232,   233,   234,   187,   235,   191,   189,   189,   191,
     191,   201,   201,   201,   201,   201,   235,   235,   187,   189,
     235,   235,    40,   191,   193,   189,   189,   191,   191,   198,
     199,   200,   193,   191,   191,   191,   191,   198,   199,   200,
       9,   189,   189,   191,   191,   191,   189,   189,   191,   191,
     201,   191,   201,   235,   235,   179,   180,   181,   191,   191,
     184,   191,   191,   187,   188,   189,   190,   191,   192,   193,
     194,   235,   235,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   187,   235,   235,   191,
     187,   192,   235,   235,   189,   189,   191,   191,   191,   200,
     191,   202,   203,   204,   205,   206,   207,   187,   191,   191,
     190,   111,   191,   193,   194,   195,   196,   197,   189,   191,
     191,   191,   223,   224,   225,   226,   227,   228,   229,   230,
     231,   232,   233,   234,   191,   189,   189,   191,   191,   191,
     235,   235,   191,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,   234,   187,   191,   191,   191,   187,
     187,   187,   187,   187,   235,   197,   187,    13,   187,    33,
      40,   156,   145,   141,   172,    -1,   208,   209,   197,    -1,
     187,   235,   235,   189,   189,   191,   191,   189,   189,   191,
     191,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,    -1,   223,   224,   225,   226,   227,   228,
     229,   230,   231,   232,   233,   234,   223,   224,   225,   226,
     227,   228,   229,   230,   231,   232,   233,   234,    -1,   235,
     235,    -1,    -1,   235,   235,   189,   189,   191,   191,   189,
     189,   191,   191,   189,   189,   191,   191,   189,   189,   191,
     191,   189,   189,   191,   191,   189,   189,   191,   191,   189,
     189,   191,   191,    -1,    -1,    -1,   127,   128,   129,   130,
     131,    -1,    -1,    -1,    -1,   136,    -1,    -1,    -1,    -1,
     141,   235,   235,    -1,   145,   235,   235,    -1,    -1,   235,
     235,    -1,    -1,   235,   235,   156,    -1,   235,   235,   177,
      -1,   235,   235,    -1,   182,   235,   235,   185,    -1,   190,
      -1,   172,   193,   194,   195,   196,   197,   195,    -1,    -1,
      -1,    -1,    -1,   192,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   200,   210,   202,   203,   204,   205,   206,   207,    -1,
      -1,    -1,   223,   224,   225,   226,   227,   228,   229,   230,
     231,   232,   233,   234,   223,   224,   225,   226,   227,   228,
     229,   230,   231,   232,   233,   234,   197,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   208,   209,   197,
     223,   224,   225,   226,   227,   228,   229,   230,   231,   232,
     233,   234,   223,   224,   225,   226,   227,   228,   229,   230,
     231,   232,   233,   234,    -1,   223,   224,   225,   226,   227,
     228,   229,   230,   231,   232,   233,   234,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,   229,   230,   231,   232,
     233,   234
};

  /* YYSTOS[STATE-NUM] -- The (internal number of the) accessing
     symbol of state STATE-NUM.  */
static const yytype_int16 yystos[] =
{
       0,    46,   237,   187,     0,    45,    39,    47,    49,   238,
     239,   190,   192,   240,   241,   190,   193,   194,   195,   196,
     197,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   242,   243,   258,   193,   198,   199,   200,
     244,   245,   110,   239,   191,   191,   187,   241,   191,   191,
     191,   191,   191,   191,   191,   191,   191,   191,   191,   191,
     191,   191,   191,   191,   191,   191,   187,   243,   191,   191,
     191,   191,   187,   245,   187,   189,   259,   259,   259,   259,
     259,   259,   259,   259,   259,   259,   259,   259,   259,   259,
     259,   259,   259,   259,   259,   259,   259,   259,   259,   259,
      40,   189,   191,   235,   191,   191,   191,   191,   191,   191,
     191,   191,   191,   191,   191,   191,   191,   191,   191,   191,
     191,   191,   191,   191,   191,   191,   191,    10,    21,    26,
      44,    54,   201,   246,   247,   248,   251,   258,   197,   208,
     209,   252,   253,   258,   197,   254,   255,   258,   192,   200,
     202,   203,   204,   205,   206,   207,   249,   250,   258,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   256,   257,   258,   105,   247,   187,   258,   191,
     191,   191,   187,   253,   191,   187,   255,   191,   191,   191,
     191,   191,   191,   191,   191,   187,   250,   191,   191,   191,
     191,   191,   191,   191,   191,   191,   191,   191,   191,   191,
     187,   257,   187,   246,   259,   259,   259,   246,   259,   246,
     259,   259,   259,   259,   259,   259,   259,   259,   246,   259,
     259,   259,   259,   259,   259,   259,   259,   259,   259,   259,
     259,   259,   246,   111,    75,   191,   191,   191,    86,   191,
      91,   191,   191,   191,   191,   191,   191,   191,   191,   109,
     191,   191,   191,   191,   191,   191,   191,   191,   191,   191,
     191,   191,   191,   119,   187,   187,   187,   187,   187,   187
};

  /* YYR1[YYN] -- Symbol number of symbol that rule YYN derives.  */
static const yytype_int16 yyr1[] =
{
       0,   236,   237,   238,   238,   238,   239,   239,   239,   240,
     240,   240,   241,   241,   242,   242,   242,   243,   243,   243,
     243,   243,   243,   243,   244,   244,   244,   245,   245,   245,
     245,   246,   246,   246,   247,   247,   247,   247,   247,   247,
     248,   249,   249,   249,   250,   250,   250,   250,   250,   250,
     250,   250,   250,   251,   251,   251,   252,   252,   252,   253,
     253,   253,   253,   254,   254,   254,   255,   255,   256,   256,
     256,   257,   257,   257,   257,   257,   257,   257,   257,   257,
     257,   257,   257,   257,   257,   258,   258,   258,   258,   258,
     258,   258,   258,   258,   258,   258,   258,   259,   259,   259
};

  /* YYR2[YYN] -- Number of symbols on the right hand side of rule YYN.  */
static const yytype_int8 yyr2[] =
{
       0,     2,    12,     0,     1,     2,     3,     3,     3,     0,
       1,     2,     4,     4,     0,     1,     2,     1,     4,     4,
       4,     4,     4,     4,     0,     1,     2,     4,     4,     4,
       4,     0,     1,     2,     1,     6,     6,     6,     6,     6,
       1,     0,     1,     2,     1,     4,     4,     4,     4,     4,
       4,     4,     4,     0,     1,     2,     0,     1,     2,     1,
       4,     4,     4,     0,     1,     2,     1,     4,     0,     1,
       2,     1,     4,     4,     4,     4,     4,     4,     4,     4,
       4,     4,     4,     4,     4,     4,     4,     4,     4,     4,
       4,     4,     4,     4,     4,     4,     4,     1,     2,     2
};


#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)
#define YYEMPTY         (-2)
#define YYEOF           0

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Error token number */
#define YYTERROR        1
#define YYERRCODE       256



/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)

/* This macro is provided for backward compatibility. */
#ifndef YY_LOCATION_PRINT
# define YY_LOCATION_PRINT(File, Loc) ((void) 0)
#endif


# define YY_SYMBOL_PRINT(Title, Type, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Type, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo, int yytype, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YYUSE (yyoutput);
  if (!yyvaluep)
    return;
# ifdef YYPRINT
  if (yytype < YYNTOKENS)
    YYPRINT (yyo, yytoknum[yytype], *yyvaluep);
# endif
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YYUSE (yytype);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo, int yytype, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yytype < YYNTOKENS ? "token" : "nterm", yytname[yytype]);

  yy_symbol_value_print (yyo, yytype, yyvaluep);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp, int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       yystos[+yyssp[yyi + 1 - yynrhs]],
                       &yyvsp[(yyi + 1) - (yynrhs)]
                                              );
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args)
# define YY_SYMBOL_PRINT(Title, Type, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif


#if YYERROR_VERBOSE

# ifndef yystrlen
#  if defined __GLIBC__ && defined _STRING_H
#   define yystrlen(S) (YY_CAST (YYPTRDIFF_T, strlen (S)))
#  else
/* Return the length of YYSTR.  */
static YYPTRDIFF_T
yystrlen (const char *yystr)
{
  YYPTRDIFF_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
#  endif
# endif

# ifndef yystpcpy
#  if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#   define yystpcpy stpcpy
#  else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
static char *
yystpcpy (char *yydest, const char *yysrc)
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
#  endif
# endif

# ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYPTRDIFF_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYPTRDIFF_T yyn = 0;
      char const *yyp = yystr;

      for (;;)
        switch (*++yyp)
          {
          case '\'':
          case ',':
            goto do_not_strip_quotes;

          case '\\':
            if (*++yyp != '\\')
              goto do_not_strip_quotes;
            else
              goto append;

          append:
          default:
            if (yyres)
              yyres[yyn] = *yyp;
            yyn++;
            break;

          case '"':
            if (yyres)
              yyres[yyn] = '\0';
            return yyn;
          }
    do_not_strip_quotes: ;
    }

  if (yyres)
    return yystpcpy (yyres, yystr) - yyres;
  else
    return yystrlen (yystr);
}
# endif

/* Copy into *YYMSG, which is of size *YYMSG_ALLOC, an error message
   about the unexpected token YYTOKEN for the state stack whose top is
   YYSSP.

   Return 0 if *YYMSG was successfully written.  Return 1 if *YYMSG is
   not large enough to hold the message.  In that case, also set
   *YYMSG_ALLOC to the required number of bytes.  Return 2 if the
   required number of bytes is too large to store.  */
static int
yysyntax_error (YYPTRDIFF_T *yymsg_alloc, char **yymsg,
                yy_state_t *yyssp, int yytoken)
{
  enum { YYERROR_VERBOSE_ARGS_MAXIMUM = 5 };
  /* Internationalized format string. */
  const char *yyformat = YY_NULLPTR;
  /* Arguments of yyformat: reported tokens (one for the "unexpected",
     one per "expected"). */
  char const *yyarg[YYERROR_VERBOSE_ARGS_MAXIMUM];
  /* Actual size of YYARG. */
  int yycount = 0;
  /* Cumulated lengths of YYARG.  */
  YYPTRDIFF_T yysize = 0;

  /* There are many possibilities here to consider:
     - If this state is a consistent state with a default action, then
       the only way this function was invoked is if the default action
       is an error action.  In that case, don't check for expected
       tokens because there are none.
     - The only way there can be no lookahead present (in yychar) is if
       this state is a consistent state with a default action.  Thus,
       detecting the absence of a lookahead is sufficient to determine
       that there is no unexpected or expected token to report.  In that
       case, just report a simple "syntax error".
     - Don't assume there isn't a lookahead just because this state is a
       consistent state with a default action.  There might have been a
       previous inconsistent state, consistent state with a non-default
       action, or user semantic action that manipulated yychar.
     - Of course, the expected token list depends on states to have
       correct lookahead information, and it depends on the parser not
       to perform extra reductions after fetching a lookahead from the
       scanner and before detecting a syntax error.  Thus, state merging
       (from LALR or IELR) and default reductions corrupt the expected
       token list.  However, the list is correct for canonical LR with
       one exception: it will still contain any token that will not be
       accepted due to an error action in a later state.
  */
  if (yytoken != YYEMPTY)
    {
      int yyn = yypact[+*yyssp];
      YYPTRDIFF_T yysize0 = yytnamerr (YY_NULLPTR, yytname[yytoken]);
      yysize = yysize0;
      yyarg[yycount++] = yytname[yytoken];
      if (!yypact_value_is_default (yyn))
        {
          /* Start YYX at -YYN if negative to avoid negative indexes in
             YYCHECK.  In other words, skip the first -YYN actions for
             this state because they are default actions.  */
          int yyxbegin = yyn < 0 ? -yyn : 0;
          /* Stay within bounds of both yycheck and yytname.  */
          int yychecklim = YYLAST - yyn + 1;
          int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
          int yyx;

          for (yyx = yyxbegin; yyx < yyxend; ++yyx)
            if (yycheck[yyx + yyn] == yyx && yyx != YYTERROR
                && !yytable_value_is_error (yytable[yyx + yyn]))
              {
                if (yycount == YYERROR_VERBOSE_ARGS_MAXIMUM)
                  {
                    yycount = 1;
                    yysize = yysize0;
                    break;
                  }
                yyarg[yycount++] = yytname[yyx];
                {
                  YYPTRDIFF_T yysize1
                    = yysize + yytnamerr (YY_NULLPTR, yytname[yyx]);
                  if (yysize <= yysize1 && yysize1 <= YYSTACK_ALLOC_MAXIMUM)
                    yysize = yysize1;
                  else
                    return 2;
                }
              }
        }
    }

  switch (yycount)
    {
# define YYCASE_(N, S)                      \
      case N:                               \
        yyformat = S;                       \
      break
    default: /* Avoid compiler warnings. */
      YYCASE_(0, YY_("syntax error"));
      YYCASE_(1, YY_("syntax error, unexpected %s"));
      YYCASE_(2, YY_("syntax error, unexpected %s, expecting %s"));
      YYCASE_(3, YY_("syntax error, unexpected %s, expecting %s or %s"));
      YYCASE_(4, YY_("syntax error, unexpected %s, expecting %s or %s or %s"));
      YYCASE_(5, YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s"));
# undef YYCASE_
    }

  {
    /* Don't count the "%s"s in the final size, but reserve room for
       the terminator.  */
    YYPTRDIFF_T yysize1 = yysize + (yystrlen (yyformat) - 2 * yycount) + 1;
    if (yysize <= yysize1 && yysize1 <= YYSTACK_ALLOC_MAXIMUM)
      yysize = yysize1;
    else
      return 2;
  }

  if (*yymsg_alloc < yysize)
    {
      *yymsg_alloc = 2 * yysize;
      if (! (yysize <= *yymsg_alloc
             && *yymsg_alloc <= YYSTACK_ALLOC_MAXIMUM))
        *yymsg_alloc = YYSTACK_ALLOC_MAXIMUM;
      return 1;
    }

  /* Avoid sprintf, as that infringes on the user's name space.
     Don't have undefined behavior even if the translation
     produced a string with the wrong number of "%s"s.  */
  {
    char *yyp = *yymsg;
    int yyi = 0;
    while ((*yyp = *yyformat) != '\0')
      if (*yyp == '%' && yyformat[1] == 's' && yyi < yycount)
        {
          yyp += yytnamerr (yyp, yyarg[yyi++]);
          yyformat += 2;
        }
      else
        {
          ++yyp;
          ++yyformat;
        }
  }
  return 0;
}
#endif /* YYERROR_VERBOSE */

/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg, int yytype, YYSTYPE *yyvaluep)
{
  YYUSE (yyvaluep);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yytype, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YYUSE (yytype);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}




/* The lookahead symbol.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Number of syntax errors so far.  */
int yynerrs;


/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus;

    /* The stacks and their tools:
       'yyss': related to states.
       'yyvs': related to semantic values.

       Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* The state stack.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss;
    yy_state_t *yyssp;

    /* The semantic value stack.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs;
    YYSTYPE *yyvsp;

    YYPTRDIFF_T yystacksize;

  int yyn;
  int yyresult;
  /* Lookahead token as an internal (translated) token number.  */
  int yytoken = 0;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;

#if YYERROR_VERBOSE
  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYPTRDIFF_T yymsg_alloc = sizeof yymsgbuf;
#endif

#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  yyssp = yyss = yyssa;
  yyvsp = yyvs = yyvsa;
  yystacksize = YYINITDEPTH;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yystate = 0;
  yyerrstatus = 0;
  yynerrs = 0;
  yychar = YYEMPTY; /* Cause a token to be read.  */
  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    goto yyexhaustedlab;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        goto yyexhaustedlab;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          goto yyexhaustedlab;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
# undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */

  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either YYEMPTY or YYEOF or a valid lookahead symbol.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token: "));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = yytoken = YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {

#line 1816 "bisonfile.c"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", yyr1[yyn], &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);

  *++yyvsp = yyval;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYEMPTY : YYTRANSLATE (yychar);

  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
#if ! YYERROR_VERBOSE
      yyerror (YY_("syntax error"));
#else
# define YYSYNTAX_ERROR yysyntax_error (&yymsg_alloc, &yymsg, \
                                        yyssp, yytoken)
      {
        char const *yymsgp = YY_("syntax error");
        int yysyntax_error_status;
        yysyntax_error_status = YYSYNTAX_ERROR;
        if (yysyntax_error_status == 0)
          yymsgp = yymsg;
        else if (yysyntax_error_status == 1)
          {
            if (yymsg != yymsgbuf)
              YYSTACK_FREE (yymsg);
            yymsg = YY_CAST (char *, YYSTACK_ALLOC (YY_CAST (YYSIZE_T, yymsg_alloc)));
            if (!yymsg)
              {
                yymsg = yymsgbuf;
                yymsg_alloc = sizeof yymsgbuf;
                yysyntax_error_status = 2;
              }
            else
              {
                yysyntax_error_status = YYSYNTAX_ERROR;
                yymsgp = yymsg;
              }
          }
        yyerror (yymsgp);
        if (yysyntax_error_status == 2)
          goto yyexhaustedlab;
      }
# undef YYSYNTAX_ERROR
#endif
    }



  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYTERROR;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYTERROR)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;


      yydestruct ("Error: popping",
                  yystos[yystate], yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", yystos[yyn], yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturn;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturn;


#if !defined yyoverflow || YYERROR_VERBOSE
/*-------------------------------------------------.
| yyexhaustedlab -- memory exhaustion comes here.  |
`-------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  /* Fall through.  */
#endif


/*-----------------------------------------------------.
| yyreturn -- parsing is finished, return the result.  |
`-----------------------------------------------------*/
yyreturn:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  yystos[+*yyssp], yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
#if YYERROR_VERBOSE
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
#endif
  return yyresult;
}
#line 284 "file.y"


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
