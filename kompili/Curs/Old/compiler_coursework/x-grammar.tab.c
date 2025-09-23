/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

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

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 9 "src/x-grammar.y"

  /*
   * Это первая секция файла для bison. В неё можно поместить код на C,
   * необходимый для работы анализатора. Обычно здесь размещаются подключения
   * заголовочных файлов и сигнатуры функций
   */

  #include <stdio.h>
  #include <assert.h>

  #include "x-lexer.h"

  /* Это сигнатуры необходимых bison'у функций */
  int yylex (void);
  void yyerror (char const * s);

  /* Здесь сигнатуры наших функций */
  static void printTerminal(const char * tokName);
  static void printNonTerminal(const char * tokName);

#line 92 "x-grammar.tab.c"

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
    TOK_IF = 258,                  /* TOK_IF  */
    TOK_ELIF = 259,                /* TOK_ELIF  */
    TOK_ELSE = 260,                /* TOK_ELSE  */
    TOK_FOR = 261,                 /* TOK_FOR  */
    TOK_BREAK = 262,               /* TOK_BREAK  */
    TOK_CONTINUE = 263,            /* TOK_CONTINUE  */
    TOK_RET = 264,                 /* TOK_RET  */
    TOK_DELETE = 265,              /* TOK_DELETE  */
    TOK_TYPE_INT = 266,            /* TOK_TYPE_INT  */
    TOK_TYPE_CHAR = 267,           /* TOK_TYPE_CHAR  */
    TOK_TYPE_BOOL = 268,           /* TOK_TYPE_BOOL  */
    TOK_TYPE_VOID = 269,           /* TOK_TYPE_VOID  */
    TOK_IDENT = 270,               /* TOK_IDENT  */
    TOK_CHAR = 271,                /* TOK_CHAR  */
    TOK_INT = 272,                 /* TOK_INT  */
    TOK_TRUE = 273,                /* TOK_TRUE  */
    TOK_FALSE = 274,               /* TOK_FALSE  */
    TOK_LOGIC_AND = 275,           /* TOK_LOGIC_AND  */
    TOK_LOGIC_OR = 276,            /* TOK_LOGIC_OR  */
    TOK_IS_EQ = 277,               /* TOK_IS_EQ  */
    TOK_IS_NOT_EQ = 278,           /* TOK_IS_NOT_EQ  */
    TOK_IS_GEQ = 279,              /* TOK_IS_GEQ  */
    TOK_IS_LEQ = 280,              /* TOK_IS_LEQ  */
    TOK_ERROR = 281,               /* TOK_ERROR  */
    TOK_UMIN = 282,                /* TOK_UMIN  */
    TOK_NOT = 283                  /* TOK_NOT  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
typedef int YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif

/* Location type.  */
#if ! defined YYLTYPE && ! defined YYLTYPE_IS_DECLARED
typedef struct YYLTYPE YYLTYPE;
struct YYLTYPE
{
  int first_line;
  int first_column;
  int last_line;
  int last_column;
};
# define YYLTYPE_IS_DECLARED 1
# define YYLTYPE_IS_TRIVIAL 1
#endif


extern YYSTYPE yylval;
extern YYLTYPE yylloc;

int yyparse (void);



/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_TOK_IF = 3,                     /* TOK_IF  */
  YYSYMBOL_TOK_ELIF = 4,                   /* TOK_ELIF  */
  YYSYMBOL_TOK_ELSE = 5,                   /* TOK_ELSE  */
  YYSYMBOL_TOK_FOR = 6,                    /* TOK_FOR  */
  YYSYMBOL_TOK_BREAK = 7,                  /* TOK_BREAK  */
  YYSYMBOL_TOK_CONTINUE = 8,               /* TOK_CONTINUE  */
  YYSYMBOL_TOK_RET = 9,                    /* TOK_RET  */
  YYSYMBOL_TOK_DELETE = 10,                /* TOK_DELETE  */
  YYSYMBOL_TOK_TYPE_INT = 11,              /* TOK_TYPE_INT  */
  YYSYMBOL_TOK_TYPE_CHAR = 12,             /* TOK_TYPE_CHAR  */
  YYSYMBOL_TOK_TYPE_BOOL = 13,             /* TOK_TYPE_BOOL  */
  YYSYMBOL_TOK_TYPE_VOID = 14,             /* TOK_TYPE_VOID  */
  YYSYMBOL_TOK_IDENT = 15,                 /* TOK_IDENT  */
  YYSYMBOL_TOK_CHAR = 16,                  /* TOK_CHAR  */
  YYSYMBOL_TOK_INT = 17,                   /* TOK_INT  */
  YYSYMBOL_TOK_TRUE = 18,                  /* TOK_TRUE  */
  YYSYMBOL_TOK_FALSE = 19,                 /* TOK_FALSE  */
  YYSYMBOL_TOK_LOGIC_AND = 20,             /* TOK_LOGIC_AND  */
  YYSYMBOL_TOK_LOGIC_OR = 21,              /* TOK_LOGIC_OR  */
  YYSYMBOL_TOK_IS_EQ = 22,                 /* TOK_IS_EQ  */
  YYSYMBOL_TOK_IS_NOT_EQ = 23,             /* TOK_IS_NOT_EQ  */
  YYSYMBOL_TOK_IS_GEQ = 24,                /* TOK_IS_GEQ  */
  YYSYMBOL_TOK_IS_LEQ = 25,                /* TOK_IS_LEQ  */
  YYSYMBOL_TOK_ERROR = 26,                 /* TOK_ERROR  */
  YYSYMBOL_27_ = 27,                       /* '-'  */
  YYSYMBOL_28_ = 28,                       /* '+'  */
  YYSYMBOL_29_ = 29,                       /* '*'  */
  YYSYMBOL_30_ = 30,                       /* '/'  */
  YYSYMBOL_31_ = 31,                       /* '<'  */
  YYSYMBOL_32_ = 32,                       /* '>'  */
  YYSYMBOL_TOK_UMIN = 33,                  /* TOK_UMIN  */
  YYSYMBOL_TOK_NOT = 34,                   /* TOK_NOT  */
  YYSYMBOL_35_ = 35,                       /* '{'  */
  YYSYMBOL_36_ = 36,                       /* '}'  */
  YYSYMBOL_37_ = 37,                       /* ';'  */
  YYSYMBOL_38_ = 38,                       /* '('  */
  YYSYMBOL_39_ = 39,                       /* ')'  */
  YYSYMBOL_40_ = 40,                       /* ','  */
  YYSYMBOL_41_ = 41,                       /* '='  */
  YYSYMBOL_42_ = 42,                       /* '!'  */
  YYSYMBOL_43_ = 43,                       /* '&'  */
  YYSYMBOL_44_ = 44,                       /* '['  */
  YYSYMBOL_45_ = 45,                       /* ']'  */
  YYSYMBOL_YYACCEPT = 46,                  /* $accept  */
  YYSYMBOL_program = 47,                   /* program  */
  YYSYMBOL_input = 48,                     /* input  */
  YYSYMBOL_func_def = 49,                  /* func_def  */
  YYSYMBOL_func_sign = 50,                 /* func_sign  */
  YYSYMBOL_sign_arg_cons = 51,             /* sign_arg_cons  */
  YYSYMBOL_sign_arg_list = 52,             /* sign_arg_list  */
  YYSYMBOL_func_body = 53,                 /* func_body  */
  YYSYMBOL_statement = 54,                 /* statement  */
  YYSYMBOL_single_statement = 55,          /* single_statement  */
  YYSYMBOL_decl_statement = 56,            /* decl_statement  */
  YYSYMBOL_decl_list = 57,                 /* decl_list  */
  YYSYMBOL_if_statement = 58,              /* if_statement  */
  YYSYMBOL_if_statement_head = 59,         /* if_statement_head  */
  YYSYMBOL_elif_statement = 60,            /* elif_statement  */
  YYSYMBOL_for_statement = 61,             /* for_statement  */
  YYSYMBOL_loop_expr_1 = 62,               /* loop_expr_1  */
  YYSYMBOL_loop_expr_2 = 63,               /* loop_expr_2  */
  YYSYMBOL_loop_expr_3 = 64,               /* loop_expr_3  */
  YYSYMBOL_delete_statement = 65,          /* delete_statement  */
  YYSYMBOL_call_expr = 66,                 /* call_expr  */
  YYSYMBOL_return_expr = 67,               /* return_expr  */
  YYSYMBOL_return_expr_tail = 68,          /* return_expr_tail  */
  YYSYMBOL_assign_expr = 69,               /* assign_expr  */
  YYSYMBOL_arg_cons = 70,                  /* arg_cons  */
  YYSYMBOL_expr = 71,                      /* expr  */
  YYSYMBOL_type_token = 72,                /* type_token  */
  YYSYMBOL_obj_modifier = 73,              /* obj_modifier  */
  YYSYMBOL_arr_index_token = 74,           /* arr_index_token  */
  YYSYMBOL_arr_decl_token = 75,            /* arr_decl_token  */
  YYSYMBOL_ident_token = 76,               /* ident_token  */
  YYSYMBOL_const_token = 77                /* const_token  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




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

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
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
typedef yytype_uint8 yy_state_t;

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
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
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

#if !defined yyoverflow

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
#endif /* !defined yyoverflow */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL \
             && defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
  YYLTYPE yyls_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE) \
             + YYSIZEOF (YYLTYPE)) \
      + 2 * YYSTACK_GAP_MAXIMUM)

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
#define YYFINAL  10
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   392

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  46
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  32
/* YYNRULES -- Number of rules.  */
#define YYNRULES  90
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  170

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   283


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    42,     2,     2,     2,     2,    43,     2,
      38,    39,    29,    28,    40,    27,     2,    30,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,    37,
      31,    41,    32,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,    44,     2,    45,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    35,     2,    36,     2,     2,     2,     2,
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
      25,    26,    33,    34
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    85,    85,    90,    91,    96,    97,   102,   105,   112,
     113,   118,   121,   124,   127,   134,   135,   140,   141,   142,
     147,   148,   149,   150,   151,   152,   153,   158,   161,   164,
     167,   174,   175,   176,   181,   182,   187,   192,   193,   198,
     203,   204,   205,   210,   211,   216,   217,   222,   227,   232,
     237,   238,   243,   244,   249,   250,   251,   256,   257,   258,
     259,   260,   261,   262,   263,   264,   265,   266,   267,   268,
     269,   270,   271,   272,   273,   274,   279,   280,   281,   282,
     287,   288,   294,   295,   300,   301,   306,   311,   312,   313,
     314
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "TOK_IF", "TOK_ELIF",
  "TOK_ELSE", "TOK_FOR", "TOK_BREAK", "TOK_CONTINUE", "TOK_RET",
  "TOK_DELETE", "TOK_TYPE_INT", "TOK_TYPE_CHAR", "TOK_TYPE_BOOL",
  "TOK_TYPE_VOID", "TOK_IDENT", "TOK_CHAR", "TOK_INT", "TOK_TRUE",
  "TOK_FALSE", "TOK_LOGIC_AND", "TOK_LOGIC_OR", "TOK_IS_EQ",
  "TOK_IS_NOT_EQ", "TOK_IS_GEQ", "TOK_IS_LEQ", "TOK_ERROR", "'-'", "'+'",
  "'*'", "'/'", "'<'", "'>'", "TOK_UMIN", "TOK_NOT", "'{'", "'}'", "';'",
  "'('", "')'", "','", "'='", "'!'", "'&'", "'['", "']'", "$accept",
  "program", "input", "func_def", "func_sign", "sign_arg_cons",
  "sign_arg_list", "func_body", "statement", "single_statement",
  "decl_statement", "decl_list", "if_statement", "if_statement_head",
  "elif_statement", "for_statement", "loop_expr_1", "loop_expr_2",
  "loop_expr_3", "delete_statement", "call_expr", "return_expr",
  "return_expr_tail", "assign_expr", "arg_cons", "expr", "type_token",
  "obj_modifier", "arr_index_token", "arr_decl_token", "ident_token",
  "const_token", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-94)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
      85,   -94,   -94,   -94,   -94,    32,   -94,    85,   -10,    -3,
     -94,   -94,   -94,   -94,   -94,   -11,    21,     6,   153,    11,
       6,     4,   -94,    20,    35,   -94,   -94,   225,    21,   -94,
     -94,    13,   -94,   -94,    70,   -94,   -94,   -94,   -94,   -94,
      -2,   -30,   -94,   -94,   -94,    37,   -14,   225,    99,   -94,
     -94,   -94,   -94,   225,   225,   225,   -94,   -94,   334,   -16,
     -94,   -94,   -94,    55,   219,    21,    21,    12,   225,   225,
     225,    50,   -94,   -94,    21,    21,   295,    56,   -94,    21,
     -18,   -94,   308,   -94,   225,   225,   225,   225,   225,   225,
     225,   225,   225,   225,   225,   225,   -94,   -94,   248,    54,
      60,    21,   225,   -94,    63,   267,   334,   225,    65,    67,
      68,   225,   -94,   -94,    41,    41,   -94,   -94,    41,    41,
     347,   347,   360,   360,    41,    41,   166,    64,   -94,   225,
      27,   281,   -94,   225,   334,    85,    85,   -94,    78,   334,
     -94,   -94,   281,   225,   -94,   -94,   -94,   -94,   -94,   184,
      21,   -94,   281,   112,    79,   -94,   -94,    81,   -94,    86,
     225,   -94,   321,   197,    88,   -94,   -94,   215,   112,   -94
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,    76,    77,    78,    79,     0,     2,     3,     0,     0,
       1,     4,    16,     6,    86,     0,     0,     0,     0,    85,
       0,     0,     7,     0,     0,    25,    26,    51,     0,     5,
      15,     0,    20,    18,    34,    19,    21,    22,    24,    23,
       0,     0,    84,     8,     9,     0,    81,     0,    42,    90,
      87,    88,    89,     0,     0,     0,    58,    49,    50,    59,
      57,    47,    17,     0,     0,     0,     0,    33,    56,     0,
       0,     0,    10,    80,     0,     0,     0,     0,    40,     0,
       0,    74,     0,    75,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    60,    16,     0,    33,
       0,     0,     0,    27,     0,    54,    52,     0,    11,    12,
       0,    44,    41,    61,    68,    69,    70,    71,    72,    73,
      63,    62,    64,    65,    66,    67,     0,    83,    28,     0,
      33,    33,    48,    56,    53,     0,     0,    16,     0,    43,
      35,    82,    33,     0,    31,    29,    55,    13,    14,     0,
      46,    30,    33,    38,     0,    45,    32,     0,    36,     0,
       0,    16,     0,     0,     0,    39,    16,     0,    38,    37
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int8 yypgoto[] =
{
     -94,   -94,   113,   -94,   -94,   104,   -64,   -92,   -94,   -94,
     -94,   -93,   -94,   -94,   -43,   -94,   -94,   -94,   -94,   -94,
     -17,   -94,   -94,   -44,    -6,    -7,     3,   -94,   -38,    14,
      -9,   -94
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     5,     6,     7,     8,    22,    45,    18,    30,    31,
      32,   103,    33,    34,   158,    35,    77,   138,   154,    36,
      56,    38,    57,    39,   104,    98,    40,    74,    71,    16,
      59,    60
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_uint8 yytable[] =
{
      17,    37,    65,     9,    78,   126,   128,    20,    68,    41,
       9,    69,    14,    14,    70,     1,     2,     3,     4,    61,
      58,    96,    68,    69,    46,    12,    70,    13,    70,    73,
      15,    67,    10,    42,    19,   112,    14,   144,   145,    80,
      76,    15,    64,    44,    21,   149,    81,    82,    83,   151,
      62,    79,   101,   102,    66,    15,    99,   100,    47,   156,
      75,   105,   106,    86,    87,   108,   109,   101,   143,   163,
      80,   147,   148,    48,   167,    63,    72,   114,   115,   116,
     117,   118,   119,   120,   121,   122,   123,   124,   125,   141,
      97,   107,   130,   111,   101,   131,     1,     2,     3,     4,
     134,   129,   132,   137,   139,   135,   155,   136,    70,    37,
       1,     2,     3,     4,    14,   150,   157,    41,   159,   160,
      11,   161,   142,   166,    43,   169,   105,   146,     0,     0,
       0,     0,    37,     0,     0,     0,   152,     0,    46,    46,
      41,    80,     0,     0,     0,     0,    37,     0,     0,     0,
      37,     0,     0,   162,    41,     0,    23,     0,    41,    24,
      25,    26,    27,    28,     1,     2,     3,     4,    14,    23,
       0,     0,    24,    25,    26,    27,    28,     1,     2,     3,
       4,    14,     0,     0,     0,     0,     0,    23,     0,    29,
      24,    25,    26,    27,    28,     1,     2,     3,     4,    14,
      23,     0,   140,    24,    25,    26,    27,    28,     1,     2,
       3,     4,    14,     0,     0,     0,     0,     0,    23,     0,
     153,    24,    25,    26,    27,    28,     1,     2,     3,     4,
      14,     0,     0,   165,    14,    49,    50,    51,    52,     0,
      14,    49,    50,    51,    52,     0,    53,     0,     0,     0,
       0,   168,    53,     0,     0,     0,     0,    54,     0,     0,
       0,    55,     0,    54,    19,     0,     0,    55,    84,    85,
      86,    87,    88,    89,     0,    90,    91,    92,    93,    94,
      95,     0,     0,     0,     0,     0,     0,    84,    85,    86,
      87,    88,    89,   127,    90,    91,    92,    93,    94,    95,
       0,    84,    85,    86,    87,    88,    89,   133,    90,    91,
      92,    93,    94,    95,     0,    84,    85,    86,    87,    88,
      89,   101,    90,    91,    92,    93,    94,    95,    84,    85,
      86,    87,    88,    89,   110,    90,    91,    92,    93,    94,
      95,    84,    85,    86,    87,    88,    89,   113,    90,    91,
      92,    93,    94,    95,    84,    85,    86,    87,    88,    89,
     164,    90,    91,    92,    93,    94,    95,    84,    85,    86,
      87,    88,    89,     0,     0,     0,    92,    93,    94,    95,
      84,    85,    86,    87,    88,    89,     0,     0,     0,     0,
       0,    94,    95
};

static const yytype_int16 yycheck[] =
{
       9,    18,    40,     0,    48,    97,    99,    16,    38,    18,
       7,    41,    15,    15,    44,    11,    12,    13,    14,    28,
      27,    59,    38,    41,    21,    35,    44,    37,    44,    43,
      44,    40,     0,    19,    45,    79,    15,   130,   131,    48,
      47,    44,    44,    39,    38,   137,    53,    54,    55,   142,
      37,    48,    40,    41,    40,    44,    65,    66,    38,   152,
      46,    68,    69,    22,    23,    74,    75,    40,    41,   161,
      79,   135,   136,    38,   166,     5,    39,    84,    85,    86,
      87,    88,    89,    90,    91,    92,    93,    94,    95,   127,
      35,    41,   101,    37,    40,   102,    11,    12,    13,    14,
     107,    41,    39,    35,   111,    40,   150,    40,    44,   126,
      11,    12,    13,    14,    15,    37,     4,   126,    39,    38,
       7,    35,   129,    35,    20,   168,   133,   133,    -1,    -1,
      -1,    -1,   149,    -1,    -1,    -1,   143,    -1,   135,   136,
     149,   150,    -1,    -1,    -1,    -1,   163,    -1,    -1,    -1,
     167,    -1,    -1,   160,   163,    -1,     3,    -1,   167,     6,
       7,     8,     9,    10,    11,    12,    13,    14,    15,     3,
      -1,    -1,     6,     7,     8,     9,    10,    11,    12,    13,
      14,    15,    -1,    -1,    -1,    -1,    -1,     3,    -1,    36,
       6,     7,     8,     9,    10,    11,    12,    13,    14,    15,
       3,    -1,    36,     6,     7,     8,     9,    10,    11,    12,
      13,    14,    15,    -1,    -1,    -1,    -1,    -1,     3,    -1,
      36,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    -1,    -1,    36,    15,    16,    17,    18,    19,    -1,
      15,    16,    17,    18,    19,    -1,    27,    -1,    -1,    -1,
      -1,    36,    27,    -1,    -1,    -1,    -1,    38,    -1,    -1,
      -1,    42,    -1,    38,    45,    -1,    -1,    42,    20,    21,
      22,    23,    24,    25,    -1,    27,    28,    29,    30,    31,
      32,    -1,    -1,    -1,    -1,    -1,    -1,    20,    21,    22,
      23,    24,    25,    45,    27,    28,    29,    30,    31,    32,
      -1,    20,    21,    22,    23,    24,    25,    40,    27,    28,
      29,    30,    31,    32,    -1,    20,    21,    22,    23,    24,
      25,    40,    27,    28,    29,    30,    31,    32,    20,    21,
      22,    23,    24,    25,    39,    27,    28,    29,    30,    31,
      32,    20,    21,    22,    23,    24,    25,    39,    27,    28,
      29,    30,    31,    32,    20,    21,    22,    23,    24,    25,
      39,    27,    28,    29,    30,    31,    32,    20,    21,    22,
      23,    24,    25,    -1,    -1,    -1,    29,    30,    31,    32,
      20,    21,    22,    23,    24,    25,    -1,    -1,    -1,    -1,
      -1,    31,    32
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    11,    12,    13,    14,    47,    48,    49,    50,    72,
       0,    48,    35,    37,    15,    44,    75,    76,    53,    45,
      76,    38,    51,     3,     6,     7,     8,     9,    10,    36,
      54,    55,    56,    58,    59,    61,    65,    66,    67,    69,
      72,    76,    75,    51,    39,    52,    72,    38,    38,    16,
      17,    18,    19,    27,    38,    42,    66,    68,    71,    76,
      77,    76,    37,     5,    44,    74,    75,    76,    38,    41,
      44,    74,    39,    43,    73,    75,    71,    62,    69,    72,
      76,    71,    71,    71,    20,    21,    22,    23,    24,    25,
      27,    28,    29,    30,    31,    32,    74,    35,    71,    76,
      76,    40,    41,    57,    70,    71,    71,    41,    76,    76,
      39,    37,    69,    39,    71,    71,    71,    71,    71,    71,
      71,    71,    71,    71,    71,    71,    53,    45,    57,    41,
      76,    71,    39,    40,    71,    40,    40,    35,    63,    71,
      36,    74,    71,    41,    57,    57,    70,    52,    52,    53,
      37,    57,    71,    36,    64,    69,    57,     4,    60,    39,
      38,    35,    71,    53,    39,    36,    35,    53,    36,    60
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    46,    47,    48,    48,    49,    49,    50,    50,    51,
      51,    52,    52,    52,    52,    53,    53,    54,    54,    54,
      55,    55,    55,    55,    55,    55,    55,    56,    56,    56,
      56,    57,    57,    57,    58,    58,    59,    60,    60,    61,
      62,    62,    62,    63,    63,    64,    64,    65,    66,    67,
      68,    68,    69,    69,    70,    70,    70,    71,    71,    71,
      71,    71,    71,    71,    71,    71,    71,    71,    71,    71,
      71,    71,    71,    71,    71,    71,    72,    72,    72,    72,
      73,    73,    74,    74,    75,    75,    76,    77,    77,    77,
      77
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     1,     2,     4,     2,     3,     4,     2,
       3,     3,     3,     5,     5,     2,     0,     2,     1,     1,
       1,     1,     1,     1,     1,     1,     1,     3,     4,     5,
       6,     3,     5,     0,     1,     5,     8,     8,     0,    11,
       1,     2,     0,     1,     0,     1,     0,     2,     4,     2,
       1,     0,     3,     4,     1,     3,     0,     1,     1,     1,
       2,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     2,     2,     1,     1,     1,     1,
       1,     0,     4,     3,     3,     2,     1,     1,     1,     1,
       1
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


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

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF

/* YYLLOC_DEFAULT -- Set CURRENT to span from RHS[1] to RHS[N].
   If N is 0, then set CURRENT to the empty location which ends
   the previous symbol: RHS[0] (always defined).  */

#ifndef YYLLOC_DEFAULT
# define YYLLOC_DEFAULT(Current, Rhs, N)                                \
    do                                                                  \
      if (N)                                                            \
        {                                                               \
          (Current).first_line   = YYRHSLOC (Rhs, 1).first_line;        \
          (Current).first_column = YYRHSLOC (Rhs, 1).first_column;      \
          (Current).last_line    = YYRHSLOC (Rhs, N).last_line;         \
          (Current).last_column  = YYRHSLOC (Rhs, N).last_column;       \
        }                                                               \
      else                                                              \
        {                                                               \
          (Current).first_line   = (Current).last_line   =              \
            YYRHSLOC (Rhs, 0).last_line;                                \
          (Current).first_column = (Current).last_column =              \
            YYRHSLOC (Rhs, 0).last_column;                              \
        }                                                               \
    while (0)
#endif

#define YYRHSLOC(Rhs, K) ((Rhs)[K])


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


/* YYLOCATION_PRINT -- Print the location on the stream.
   This macro was not mandated originally: define only if we know
   we won't break user code: when these are the locations we know.  */

# ifndef YYLOCATION_PRINT

#  if defined YY_LOCATION_PRINT

   /* Temporary convenience wrapper in case some people defined the
      undocumented and private YY_LOCATION_PRINT macros.  */
#   define YYLOCATION_PRINT(File, Loc)  YY_LOCATION_PRINT(File, *(Loc))

#  elif defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL

/* Print *YYLOCP on YYO.  Private, do not rely on its existence. */

YY_ATTRIBUTE_UNUSED
static int
yy_location_print_ (FILE *yyo, YYLTYPE const * const yylocp)
{
  int res = 0;
  int end_col = 0 != yylocp->last_column ? yylocp->last_column - 1 : 0;
  if (0 <= yylocp->first_line)
    {
      res += YYFPRINTF (yyo, "%d", yylocp->first_line);
      if (0 <= yylocp->first_column)
        res += YYFPRINTF (yyo, ".%d", yylocp->first_column);
    }
  if (0 <= yylocp->last_line)
    {
      if (yylocp->first_line < yylocp->last_line)
        {
          res += YYFPRINTF (yyo, "-%d", yylocp->last_line);
          if (0 <= end_col)
            res += YYFPRINTF (yyo, ".%d", end_col);
        }
      else if (0 <= end_col && yylocp->first_column < end_col)
        res += YYFPRINTF (yyo, "-%d", end_col);
    }
  return res;
}

#   define YYLOCATION_PRINT  yy_location_print_

    /* Temporary convenience wrapper in case some people defined the
       undocumented and private YY_LOCATION_PRINT macros.  */
#   define YY_LOCATION_PRINT(File, Loc)  YYLOCATION_PRINT(File, &(Loc))

#  else

#   define YYLOCATION_PRINT(File, Loc) ((void) 0)
    /* Temporary convenience wrapper in case some people defined the
       undocumented and private YY_LOCATION_PRINT macros.  */
#   define YY_LOCATION_PRINT  YYLOCATION_PRINT

#  endif
# endif /* !defined YYLOCATION_PRINT */


# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value, Location); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  YY_USE (yylocationp);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  YYLOCATION_PRINT (yyo, yylocationp);
  YYFPRINTF (yyo, ": ");
  yy_symbol_value_print (yyo, yykind, yyvaluep, yylocationp);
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
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp, YYLTYPE *yylsp,
                 int yyrule)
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
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)],
                       &(yylsp[(yyi + 1) - (yynrhs)]));
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, yylsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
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






/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep, YYLTYPE *yylocationp)
{
  YY_USE (yyvaluep);
  YY_USE (yylocationp);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Location data for the lookahead symbol.  */
YYLTYPE yylloc
# if defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL
  = { 1, 1, 1, 1 }
# endif
;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

    /* The location stack: array, bottom, top.  */
    YYLTYPE yylsa[YYINITDEPTH];
    YYLTYPE *yyls = yylsa;
    YYLTYPE *yylsp = yyls;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;
  YYLTYPE yyloc;

  /* The locations where the error started and ended.  */
  YYLTYPE yyerror_range[3];



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N), yylsp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  yylsp[0] = yylloc;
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
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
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
        YYLTYPE *yyls1 = yyls;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yyls1, yysize * YYSIZEOF (*yylsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
        yyls = yyls1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
        YYSTACK_RELOCATE (yyls_alloc, yyls);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;
      yylsp = yyls + yysize - 1;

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

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      yyerror_range[1] = yylloc;
      goto yyerrlab1;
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
  *++yylsp = yylloc;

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

  /* Default location. */
  YYLLOC_DEFAULT (yyloc, (yylsp - yylen), yylen);
  yyerror_range[1] = yyloc;
  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* program: input  */
#line 85 "src/x-grammar.y"
        { printNonTerminal("input"); }
#line 1510 "x-grammar.tab.c"
    break;

  case 3: /* input: func_def  */
#line 90 "src/x-grammar.y"
                    { printNonTerminal("func_def"); }
#line 1516 "x-grammar.tab.c"
    break;

  case 4: /* input: func_def input  */
#line 91 "src/x-grammar.y"
                    { printNonTerminal("func_def input"); }
#line 1522 "x-grammar.tab.c"
    break;

  case 5: /* func_def: func_sign '{' func_body '}'  */
#line 96 "src/x-grammar.y"
                                { printNonTerminal("func_sign '{' func_body '}'"); }
#line 1528 "x-grammar.tab.c"
    break;

  case 6: /* func_def: func_sign ';'  */
#line 97 "src/x-grammar.y"
                                { printNonTerminal("func_sign ';'"); }
#line 1534 "x-grammar.tab.c"
    break;

  case 7: /* func_sign: type_token ident_token sign_arg_cons  */
#line 102 "src/x-grammar.y"
                                                        {
      printNonTerminal("type_token ident_token sign_arg_cons");
  }
#line 1542 "x-grammar.tab.c"
    break;

  case 8: /* func_sign: type_token arr_decl_token ident_token sign_arg_cons  */
#line 105 "src/x-grammar.y"
                                                        {
      printNonTerminal("type_token arr_decl_token ident_token sign_arg_cons");
  }
#line 1550 "x-grammar.tab.c"
    break;

  case 9: /* sign_arg_cons: '(' ')'  */
#line 112 "src/x-grammar.y"
                        { printNonTerminal("'(' ')'"); }
#line 1556 "x-grammar.tab.c"
    break;

  case 10: /* sign_arg_cons: '(' sign_arg_list ')'  */
#line 113 "src/x-grammar.y"
                        { printNonTerminal("'(' sign_arg_list ')'"); }
#line 1562 "x-grammar.tab.c"
    break;

  case 11: /* sign_arg_list: type_token obj_modifier ident_token  */
#line 118 "src/x-grammar.y"
                                                                         {
      printNonTerminal("type_token obj_modifier ident_token");
  }
#line 1570 "x-grammar.tab.c"
    break;

  case 12: /* sign_arg_list: type_token arr_decl_token ident_token  */
#line 121 "src/x-grammar.y"
                                                            {
      printNonTerminal("type_token arr_decl_token ident_token");
  }
#line 1578 "x-grammar.tab.c"
    break;

  case 13: /* sign_arg_list: type_token obj_modifier ident_token ',' sign_arg_list  */
#line 124 "src/x-grammar.y"
                                                                         {
      printNonTerminal("type_token obj_modifier ident_token ',' sign_arg_list");
  }
#line 1586 "x-grammar.tab.c"
    break;

  case 14: /* sign_arg_list: type_token arr_decl_token ident_token ',' sign_arg_list  */
#line 127 "src/x-grammar.y"
                                                            {
      printNonTerminal("type_token arr_decl_token ident_token ',' sign_arg_list");
  }
#line 1594 "x-grammar.tab.c"
    break;

  case 15: /* func_body: func_body statement  */
#line 134 "src/x-grammar.y"
                        { printNonTerminal("func_body statement"); }
#line 1600 "x-grammar.tab.c"
    break;

  case 16: /* func_body: %empty  */
#line 135 "src/x-grammar.y"
                        { /* А тут ничего не будем писать */ }
#line 1606 "x-grammar.tab.c"
    break;

  case 17: /* statement: single_statement ';'  */
#line 140 "src/x-grammar.y"
                        { printNonTerminal("single_statement ';'"); }
#line 1612 "x-grammar.tab.c"
    break;

  case 18: /* statement: if_statement  */
#line 141 "src/x-grammar.y"
                        { printNonTerminal("if_statement"); }
#line 1618 "x-grammar.tab.c"
    break;

  case 19: /* statement: for_statement  */
#line 142 "src/x-grammar.y"
                        { printNonTerminal("for_statement"); }
#line 1624 "x-grammar.tab.c"
    break;

  case 20: /* single_statement: decl_statement  */
#line 147 "src/x-grammar.y"
                    { printNonTerminal("decl_statement"); }
#line 1630 "x-grammar.tab.c"
    break;

  case 21: /* single_statement: delete_statement  */
#line 148 "src/x-grammar.y"
                    { printNonTerminal("delete_statement"); }
#line 1636 "x-grammar.tab.c"
    break;

  case 22: /* single_statement: call_expr  */
#line 149 "src/x-grammar.y"
                    { printNonTerminal("call_expr"); }
#line 1642 "x-grammar.tab.c"
    break;

  case 23: /* single_statement: assign_expr  */
#line 150 "src/x-grammar.y"
                    { printNonTerminal("assign_expr"); }
#line 1648 "x-grammar.tab.c"
    break;

  case 24: /* single_statement: return_expr  */
#line 151 "src/x-grammar.y"
                    { printNonTerminal("return_expr"); }
#line 1654 "x-grammar.tab.c"
    break;

  case 25: /* single_statement: TOK_BREAK  */
#line 152 "src/x-grammar.y"
                    { printTerminal("TOK_BREAK"); }
#line 1660 "x-grammar.tab.c"
    break;

  case 26: /* single_statement: TOK_CONTINUE  */
#line 153 "src/x-grammar.y"
                    { printTerminal("TOK_CONTINUE"); }
#line 1666 "x-grammar.tab.c"
    break;

  case 27: /* decl_statement: type_token ident_token decl_list  */
#line 158 "src/x-grammar.y"
                                                            {
      printNonTerminal("type_token ident_token decl_list");
  }
#line 1674 "x-grammar.tab.c"
    break;

  case 28: /* decl_statement: type_token arr_index_token ident_token decl_list  */
#line 161 "src/x-grammar.y"
                                                            {
      printNonTerminal("type_token arr_index_token ident_token decl_list");
  }
#line 1682 "x-grammar.tab.c"
    break;

  case 29: /* decl_statement: type_token ident_token '=' expr decl_list  */
#line 164 "src/x-grammar.y"
                                                            {
      printNonTerminal("type_token ident_token '=' expr decl_list");
  }
#line 1690 "x-grammar.tab.c"
    break;

  case 30: /* decl_statement: type_token arr_decl_token ident_token '=' expr decl_list  */
#line 167 "src/x-grammar.y"
                                                            {
      printNonTerminal("type_token arr_decl_token ident_token '=' expr decl_list");
  }
#line 1698 "x-grammar.tab.c"
    break;

  case 31: /* decl_list: ',' ident_token decl_list  */
#line 174 "src/x-grammar.y"
                            { printNonTerminal("',' ident_token decl_list");}
#line 1704 "x-grammar.tab.c"
    break;

  case 32: /* decl_list: ',' ident_token '=' expr decl_list  */
#line 175 "src/x-grammar.y"
                                     { printNonTerminal("',' ident_token '=' expr decl_list"); }
#line 1710 "x-grammar.tab.c"
    break;

  case 34: /* if_statement: if_statement_head  */
#line 181 "src/x-grammar.y"
                                                { printNonTerminal("if_statement_head"); }
#line 1716 "x-grammar.tab.c"
    break;

  case 35: /* if_statement: if_statement_head TOK_ELSE '{' func_body '}'  */
#line 182 "src/x-grammar.y"
                                                { printNonTerminal("if_statement_head TOK_ELSE '{' func_body '}'"); }
#line 1722 "x-grammar.tab.c"
    break;

  case 36: /* if_statement_head: TOK_IF '(' expr ')' '{' func_body '}' elif_statement  */
#line 187 "src/x-grammar.y"
                                                       { printNonTerminal("TOK_IF '(' expr ')' '{' func_body '}' elif_statement"); }
#line 1728 "x-grammar.tab.c"
    break;

  case 37: /* elif_statement: TOK_ELIF '(' expr ')' '{' func_body '}' elif_statement  */
#line 192 "src/x-grammar.y"
                                                            { printNonTerminal("TOK_ELIF '(' expr ')' '{' func_body '}' elif_statement"); }
#line 1734 "x-grammar.tab.c"
    break;

  case 38: /* elif_statement: %empty  */
#line 193 "src/x-grammar.y"
                                                            { /* Ничего не пишем */ }
#line 1740 "x-grammar.tab.c"
    break;

  case 39: /* for_statement: TOK_FOR '(' loop_expr_1 ';' loop_expr_2 ';' loop_expr_3 ')' '{' func_body '}'  */
#line 198 "src/x-grammar.y"
                                                                                { printNonTerminal("TOK_FOR '(' loop_expr_1 ';' loop_expr_2 ';' loop_expr_3 ')' '{' func_body '}'"); }
#line 1746 "x-grammar.tab.c"
    break;

  case 40: /* loop_expr_1: assign_expr  */
#line 203 "src/x-grammar.y"
                            { printNonTerminal("assign_expr"); }
#line 1752 "x-grammar.tab.c"
    break;

  case 41: /* loop_expr_1: type_token assign_expr  */
#line 204 "src/x-grammar.y"
                            { printNonTerminal("type_token assign_expr"); }
#line 1758 "x-grammar.tab.c"
    break;

  case 42: /* loop_expr_1: %empty  */
#line 205 "src/x-grammar.y"
                            { /* Ничего не пишем */ }
#line 1764 "x-grammar.tab.c"
    break;

  case 43: /* loop_expr_2: expr  */
#line 210 "src/x-grammar.y"
            { printNonTerminal("expr"); }
#line 1770 "x-grammar.tab.c"
    break;

  case 44: /* loop_expr_2: %empty  */
#line 211 "src/x-grammar.y"
            { /* Ничего не пишем */ }
#line 1776 "x-grammar.tab.c"
    break;

  case 45: /* loop_expr_3: assign_expr  */
#line 216 "src/x-grammar.y"
                { printNonTerminal("type_token assign_expr"); }
#line 1782 "x-grammar.tab.c"
    break;

  case 46: /* loop_expr_3: %empty  */
#line 217 "src/x-grammar.y"
                { /* Ничего не пишем */ }
#line 1788 "x-grammar.tab.c"
    break;

  case 47: /* delete_statement: TOK_DELETE ident_token  */
#line 222 "src/x-grammar.y"
                         { printNonTerminal("TOK_DELETE ident_token"); }
#line 1794 "x-grammar.tab.c"
    break;

  case 48: /* call_expr: ident_token '(' arg_cons ')'  */
#line 227 "src/x-grammar.y"
                                { printNonTerminal("ident_token '(' arg_cons ')'"); }
#line 1800 "x-grammar.tab.c"
    break;

  case 49: /* return_expr: TOK_RET return_expr_tail  */
#line 232 "src/x-grammar.y"
                           { printNonTerminal("TOK_RET return_expr_tail"); }
#line 1806 "x-grammar.tab.c"
    break;

  case 50: /* return_expr_tail: expr  */
#line 237 "src/x-grammar.y"
            { printNonTerminal("expr"); }
#line 1812 "x-grammar.tab.c"
    break;

  case 51: /* return_expr_tail: %empty  */
#line 238 "src/x-grammar.y"
            { /* Ничего не пишем */ }
#line 1818 "x-grammar.tab.c"
    break;

  case 52: /* assign_expr: ident_token '=' expr  */
#line 243 "src/x-grammar.y"
                        { printNonTerminal("ident_token '=' expr"); }
#line 1824 "x-grammar.tab.c"
    break;

  case 53: /* assign_expr: ident_token arr_index_token '=' expr  */
#line 244 "src/x-grammar.y"
                                        { printNonTerminal("ident_token arr_index_token '=' expr"); }
#line 1830 "x-grammar.tab.c"
    break;

  case 54: /* arg_cons: expr  */
#line 249 "src/x-grammar.y"
                            { printNonTerminal("expr"); }
#line 1836 "x-grammar.tab.c"
    break;

  case 55: /* arg_cons: expr ',' arg_cons  */
#line 250 "src/x-grammar.y"
                            { printNonTerminal("expr ',' arg_cons"); }
#line 1842 "x-grammar.tab.c"
    break;

  case 56: /* arg_cons: %empty  */
#line 251 "src/x-grammar.y"
                            { /* Ничего не пишем */ }
#line 1848 "x-grammar.tab.c"
    break;

  case 57: /* expr: const_token  */
#line 256 "src/x-grammar.y"
                                { printNonTerminal("const_token"); }
#line 1854 "x-grammar.tab.c"
    break;

  case 58: /* expr: call_expr  */
#line 257 "src/x-grammar.y"
                                { printNonTerminal("call_expr"); }
#line 1860 "x-grammar.tab.c"
    break;

  case 59: /* expr: ident_token  */
#line 258 "src/x-grammar.y"
                                { printNonTerminal("ident_token"); }
#line 1866 "x-grammar.tab.c"
    break;

  case 60: /* expr: ident_token arr_index_token  */
#line 259 "src/x-grammar.y"
                                { printNonTerminal("ident_token arr_index_token"); }
#line 1872 "x-grammar.tab.c"
    break;

  case 61: /* expr: '(' expr ')'  */
#line 260 "src/x-grammar.y"
                                { printNonTerminal("'(' expr ')'"); }
#line 1878 "x-grammar.tab.c"
    break;

  case 62: /* expr: expr '+' expr  */
#line 261 "src/x-grammar.y"
                                { printNonTerminal("expr '+' expr"); }
#line 1884 "x-grammar.tab.c"
    break;

  case 63: /* expr: expr '-' expr  */
#line 262 "src/x-grammar.y"
                                { printNonTerminal("expr '-' expr"); }
#line 1890 "x-grammar.tab.c"
    break;

  case 64: /* expr: expr '*' expr  */
#line 263 "src/x-grammar.y"
                                { printNonTerminal("expr '*' expr"); }
#line 1896 "x-grammar.tab.c"
    break;

  case 65: /* expr: expr '/' expr  */
#line 264 "src/x-grammar.y"
                                { printNonTerminal("expr '/' expr"); }
#line 1902 "x-grammar.tab.c"
    break;

  case 66: /* expr: expr '<' expr  */
#line 265 "src/x-grammar.y"
                                { printNonTerminal("expr '<' expr"); }
#line 1908 "x-grammar.tab.c"
    break;

  case 67: /* expr: expr '>' expr  */
#line 266 "src/x-grammar.y"
                                { printNonTerminal("expr '>' expr"); }
#line 1914 "x-grammar.tab.c"
    break;

  case 68: /* expr: expr TOK_LOGIC_AND expr  */
#line 267 "src/x-grammar.y"
                                { printNonTerminal("expr TOK_LOGIC_AND expr"); }
#line 1920 "x-grammar.tab.c"
    break;

  case 69: /* expr: expr TOK_LOGIC_OR expr  */
#line 268 "src/x-grammar.y"
                                { printNonTerminal("expr TOK_LOGIC_OR expr"); }
#line 1926 "x-grammar.tab.c"
    break;

  case 70: /* expr: expr TOK_IS_EQ expr  */
#line 269 "src/x-grammar.y"
                                { printNonTerminal("expr TOK_IS_EQ expr"); }
#line 1932 "x-grammar.tab.c"
    break;

  case 71: /* expr: expr TOK_IS_NOT_EQ expr  */
#line 270 "src/x-grammar.y"
                                { printNonTerminal("expr TOK_IS_NOT_EQ expr"); }
#line 1938 "x-grammar.tab.c"
    break;

  case 72: /* expr: expr TOK_IS_GEQ expr  */
#line 271 "src/x-grammar.y"
                                { printNonTerminal("expr TOK_IS_GEQ expr"); }
#line 1944 "x-grammar.tab.c"
    break;

  case 73: /* expr: expr TOK_IS_LEQ expr  */
#line 272 "src/x-grammar.y"
                                { printNonTerminal("expr TOK_IS_LEQ expr"); }
#line 1950 "x-grammar.tab.c"
    break;

  case 74: /* expr: '-' expr  */
#line 273 "src/x-grammar.y"
                                { printNonTerminal("'-' expr  %prec TOK_UMIN"); }
#line 1956 "x-grammar.tab.c"
    break;

  case 75: /* expr: '!' expr  */
#line 274 "src/x-grammar.y"
                                { printNonTerminal("'!' expr  %prec TOK_NOT"); }
#line 1962 "x-grammar.tab.c"
    break;

  case 76: /* type_token: TOK_TYPE_INT  */
#line 279 "src/x-grammar.y"
                { printTerminal("TOK_TYPE_INT"); }
#line 1968 "x-grammar.tab.c"
    break;

  case 77: /* type_token: TOK_TYPE_CHAR  */
#line 280 "src/x-grammar.y"
                { printTerminal("TOK_TYPE_CHAR"); }
#line 1974 "x-grammar.tab.c"
    break;

  case 78: /* type_token: TOK_TYPE_BOOL  */
#line 281 "src/x-grammar.y"
                { printTerminal("TOK_TYPE_BOOL"); }
#line 1980 "x-grammar.tab.c"
    break;

  case 79: /* type_token: TOK_TYPE_VOID  */
#line 282 "src/x-grammar.y"
                { printTerminal("TOK_TYPE_VOID"); }
#line 1986 "x-grammar.tab.c"
    break;

  case 80: /* obj_modifier: '&'  */
#line 287 "src/x-grammar.y"
            {  printTerminal("&"); }
#line 1992 "x-grammar.tab.c"
    break;

  case 81: /* obj_modifier: %empty  */
#line 288 "src/x-grammar.y"
            { /* Ничего не пишем */ }
#line 1998 "x-grammar.tab.c"
    break;

  case 82: /* arr_index_token: '[' expr ']' arr_index_token  */
#line 294 "src/x-grammar.y"
                                { printNonTerminal("'[' expr ']'  arr_index_token"); }
#line 2004 "x-grammar.tab.c"
    break;

  case 83: /* arr_index_token: '[' expr ']'  */
#line 295 "src/x-grammar.y"
                                { printNonTerminal("'[' expr ']'"); }
#line 2010 "x-grammar.tab.c"
    break;

  case 84: /* arr_decl_token: '[' ']' arr_decl_token  */
#line 300 "src/x-grammar.y"
                         { printNonTerminal("arr_decl_token"); }
#line 2016 "x-grammar.tab.c"
    break;

  case 85: /* arr_decl_token: '[' ']'  */
#line 301 "src/x-grammar.y"
          { printNonTerminal("'[' ']'"); }
#line 2022 "x-grammar.tab.c"
    break;

  case 86: /* ident_token: TOK_IDENT  */
#line 306 "src/x-grammar.y"
            { printTerminal("TOK_IDENT"); }
#line 2028 "x-grammar.tab.c"
    break;

  case 87: /* const_token: TOK_INT  */
#line 311 "src/x-grammar.y"
                { printTerminal("TOK_INT"); }
#line 2034 "x-grammar.tab.c"
    break;

  case 88: /* const_token: TOK_TRUE  */
#line 312 "src/x-grammar.y"
                { printTerminal("TOK_TRUE"); }
#line 2040 "x-grammar.tab.c"
    break;

  case 89: /* const_token: TOK_FALSE  */
#line 313 "src/x-grammar.y"
                { printTerminal("TOK_FALSE"); }
#line 2046 "x-grammar.tab.c"
    break;

  case 90: /* const_token: TOK_CHAR  */
#line 314 "src/x-grammar.y"
                { printTerminal("TOK_CHAR"); }
#line 2052 "x-grammar.tab.c"
    break;


#line 2056 "x-grammar.tab.c"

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
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;
  *++yylsp = yyloc;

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
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      yyerror (YY_("syntax error"));
    }

  yyerror_range[1] = yylloc;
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
                      yytoken, &yylval, &yylloc);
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
  ++yynerrs;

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

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;

      yyerror_range[1] = *yylsp;
      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp, yylsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  yyerror_range[2] = yylloc;
  ++yylsp;
  YYLLOC_DEFAULT (*yylsp, yyerror_range, 2);

  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval, &yylloc);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp, yylsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

#line 317 "src/x-grammar.y"


/**
 * @brief Реакция на ошибку
 *
 * @param [in] msg Печатаемое сообщение
 *
 * Данная функция автоматически вызывается bison'ом если на вход поступает
 * токен, не удовлетворяющий ни одному правилу
 */
void yyerror(char const * msg)
{
    fprintf (stderr,
             "Ошибка: %d:%d: %s\n",
             yylloc.first_line,
             yylloc.first_column,
             msg);
    exit(1);
}

/**
 * @brief Печать считанного терминального токена
 *
 * @param [in] tokName  Название класса токена
 */
static void printTerminal(const char * tokName)
{
    printf("<%s, \"%s\", %d:%d, %d:%d>\n",
           tokName,
           yytext,
           yylloc.first_line,
           yylloc.first_column,
           yylloc.last_line,
           yylloc.last_column);
}

/**
 * @brief Печать выявленного нетерминала
 *
 * @param [in] tokName  Название класса токена
 *
 * Нетерминальные токены не имеют прямого отображения в исходном коде, поэтому
 * для их печати мы не будем выводить положение в исходнике (хотя могли бы)
 */
static void printNonTerminal(const char * tokName)
{
    printf("<%s>\n",
           tokName);
}
