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
#line 3 "src/x-grammar.y"

  #include <stdio.h>
  #include <string.h>
  #include <assert.h>

  #include "x-lexer.h"
  
  #define MAX_NAME 	32
  #define MAX_COUNT 64

  /* Это глобальные переменные */
  int flag_default = 0;
  int flag_loop = 0;
  
  int flag_struct = 0;
  int flag_enum = 0;
  int flag_union = 0;
  int flag_local_var = 0;
  
  char struct_construct[MAX_COUNT][MAX_NAME] = { 0 };
  int count_struct = 0;
  char union_construct[MAX_COUNT][MAX_NAME] = { 0 };
  int count_union = 0;
  
  char global_vars[MAX_COUNT][MAX_NAME] = { 0 };
  int count_global_vars = 0;  
  char local_vars[MAX_COUNT][MAX_NAME] = { 0 };
  int count_local_vars = 0;  

  /* Это сигнатуры необходимых bison'у функций */
  int yylex (void);
  void yyerror (char const * s);

  /* Здесь сигнатуры наших функций */
  static void printTerminal(const char * tokName);
  static void printNonTerminal(const char * tokName);
  
  void checkNewDeclaration(const char * identificator);
  void controlDeclaratedVariables(const char * identificator);
  void checkVariables(char variables[MAX_COUNT][MAX_NAME], int* count, const char * identificator);
  void free_local_vars();
  
  void newConstructionNameCheck(const char * identificator);
  void controlConstructionName(const char * identificator);

#line 117 "gen/x-grammar.c"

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

#include "x-grammar.h"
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
  YYSYMBOL_TOK_TYPE_CHAR = 10,             /* TOK_TYPE_CHAR  */
  YYSYMBOL_TOK_TYPE_FLOAT = 11,            /* TOK_TYPE_FLOAT  */
  YYSYMBOL_TOK_TYPE_VOID = 12,             /* TOK_TYPE_VOID  */
  YYSYMBOL_TOK_TYPE_INT = 13,              /* TOK_TYPE_INT  */
  YYSYMBOL_TOK_CHAR = 14,                  /* TOK_CHAR  */
  YYSYMBOL_TOK_INT = 15,                   /* TOK_INT  */
  YYSYMBOL_TOK_FLOAT = 16,                 /* TOK_FLOAT  */
  YYSYMBOL_TOK_LOGIC = 17,                 /* TOK_LOGIC  */
  YYSYMBOL_TOK_COMPARE = 18,               /* TOK_COMPARE  */
  YYSYMBOL_TOK_SHIFT_OP = 19,              /* TOK_SHIFT_OP  */
  YYSYMBOL_TOK_BIT_OP = 20,                /* TOK_BIT_OP  */
  YYSYMBOL_TOK_INC_DEC = 21,               /* TOK_INC_DEC  */
  YYSYMBOL_TOK_PRE_ASSIGN_OP = 22,         /* TOK_PRE_ASSIGN_OP  */
  YYSYMBOL_TOK_EXTERN = 23,                /* TOK_EXTERN  */
  YYSYMBOL_TOK_INCLUDE = 24,               /* TOK_INCLUDE  */
  YYSYMBOL_TOK_STRING = 25,                /* TOK_STRING  */
  YYSYMBOL_TOK_STRING_INCLUDE = 26,        /* TOK_STRING_INCLUDE  */
  YYSYMBOL_TOK_WHILE = 27,                 /* TOK_WHILE  */
  YYSYMBOL_TOK_DO = 28,                    /* TOK_DO  */
  YYSYMBOL_TOK_ENUM = 29,                  /* TOK_ENUM  */
  YYSYMBOL_TOK_UNION = 30,                 /* TOK_UNION  */
  YYSYMBOL_TOK_STRUCT = 31,                /* TOK_STRUCT  */
  YYSYMBOL_TOK_SWITCH = 32,                /* TOK_SWITCH  */
  YYSYMBOL_TOK_CASE = 33,                  /* TOK_CASE  */
  YYSYMBOL_TOK_DEFAULT = 34,               /* TOK_DEFAULT  */
  YYSYMBOL_TOK_ERROR = 35,                 /* TOK_ERROR  */
  YYSYMBOL_TOK_DOT = 36,                   /* TOK_DOT  */
  YYSYMBOL_TOK_NULL = 37,                  /* TOK_NULL  */
  YYSYMBOL_TOK_SIZEOF = 38,                /* TOK_SIZEOF  */
  YYSYMBOL_TOK_IDENT = 39,                 /* TOK_IDENT  */
  YYSYMBOL_40_ = 40,                       /* '&'  */
  YYSYMBOL_41_ = 41,                       /* '<'  */
  YYSYMBOL_42_ = 42,                       /* '>'  */
  YYSYMBOL_43_ = 43,                       /* '-'  */
  YYSYMBOL_44_ = 44,                       /* '+'  */
  YYSYMBOL_45_ = 45,                       /* '*'  */
  YYSYMBOL_46_ = 46,                       /* '/'  */
  YYSYMBOL_47_ = 47,                       /* '%'  */
  YYSYMBOL_TOK_UMIN = 48,                  /* TOK_UMIN  */
  YYSYMBOL_TOK_NOT = 49,                   /* TOK_NOT  */
  YYSYMBOL_50_ = 50,                       /* '('  */
  YYSYMBOL_51_ = 51,                       /* ')'  */
  YYSYMBOL_52_ = 52,                       /* '{'  */
  YYSYMBOL_53_ = 53,                       /* '}'  */
  YYSYMBOL_54_ = 54,                       /* ';'  */
  YYSYMBOL_55_ = 55,                       /* '='  */
  YYSYMBOL_56_ = 56,                       /* ','  */
  YYSYMBOL_57_ = 57,                       /* ':'  */
  YYSYMBOL_58_ = 58,                       /* '!'  */
  YYSYMBOL_59_ = 59,                       /* '['  */
  YYSYMBOL_60_ = 60,                       /* ']'  */
  YYSYMBOL_YYACCEPT = 61,                  /* $accept  */
  YYSYMBOL_program = 62,                   /* program  */
  YYSYMBOL_input = 63,                     /* input  */
  YYSYMBOL_union = 64,                     /* union  */
  YYSYMBOL_union_tok = 65,                 /* union_tok  */
  YYSYMBOL_union_args = 66,                /* union_args  */
  YYSYMBOL_struct = 67,                    /* struct  */
  YYSYMBOL_struct_tok = 68,                /* struct_tok  */
  YYSYMBOL_struct_args = 69,               /* struct_args  */
  YYSYMBOL_enumeration = 70,               /* enumeration  */
  YYSYMBOL_enum_tok = 71,                  /* enum_tok  */
  YYSYMBOL_enum_args = 72,                 /* enum_args  */
  YYSYMBOL_global_var_decl = 73,           /* global_var_decl  */
  YYSYMBOL_include = 74,                   /* include  */
  YYSYMBOL_func_def = 75,                  /* func_def  */
  YYSYMBOL_func_sign = 76,                 /* func_sign  */
  YYSYMBOL_sign_arg_cons = 77,             /* sign_arg_cons  */
  YYSYMBOL_sign_arg_list = 78,             /* sign_arg_list  */
  YYSYMBOL_func_body = 79,                 /* func_body  */
  YYSYMBOL_statement = 80,                 /* statement  */
  YYSYMBOL_switch_case = 81,               /* switch_case  */
  YYSYMBOL_switch_token = 82,              /* switch_token  */
  YYSYMBOL_switch_body = 83,               /* switch_body  */
  YYSYMBOL_case_body = 84,                 /* case_body  */
  YYSYMBOL_single_statement = 85,          /* single_statement  */
  YYSYMBOL_decl_statement = 86,            /* decl_statement  */
  YYSYMBOL_decl_list = 87,                 /* decl_list  */
  YYSYMBOL_struct_list_init = 88,          /* struct_list_init  */
  YYSYMBOL_if_statement = 89,              /* if_statement  */
  YYSYMBOL_if_statement_head = 90,         /* if_statement_head  */
  YYSYMBOL_elif_statement = 91,            /* elif_statement  */
  YYSYMBOL_do_while_statement = 92,        /* do_while_statement  */
  YYSYMBOL_do_token = 93,                  /* do_token  */
  YYSYMBOL_while_statement = 94,           /* while_statement  */
  YYSYMBOL_while_token = 95,               /* while_token  */
  YYSYMBOL_for_statement = 96,             /* for_statement  */
  YYSYMBOL_for_token = 97,                 /* for_token  */
  YYSYMBOL_loop_expr_1 = 98,               /* loop_expr_1  */
  YYSYMBOL_loop_expr_2 = 99,               /* loop_expr_2  */
  YYSYMBOL_loop_expr_3 = 100,              /* loop_expr_3  */
  YYSYMBOL_call_expr = 101,                /* call_expr  */
  YYSYMBOL_return_expr = 102,              /* return_expr  */
  YYSYMBOL_return_expr_tail = 103,         /* return_expr_tail  */
  YYSYMBOL_assign_expr = 104,              /* assign_expr  */
  YYSYMBOL_arg_cons = 105,                 /* arg_cons  */
  YYSYMBOL_expr = 106,                     /* expr  */
  YYSYMBOL_type_token = 107,               /* type_token  */
  YYSYMBOL_ident_ref_modifier = 108,       /* ident_ref_modifier  */
  YYSYMBOL_arr_index_token = 109,          /* arr_index_token  */
  YYSYMBOL_arr_decl_token = 110,           /* arr_decl_token  */
  YYSYMBOL_const_token = 111               /* const_token  */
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
#define YYFINAL  35
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   1261

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  61
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  51
/* YYNRULES -- Number of rules.  */
#define YYNRULES  163
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  367

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   296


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
       2,     2,     2,    58,     2,     2,     2,    47,    40,     2,
      50,    51,    45,    44,    56,    43,     2,    46,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,    57,    54,
      41,    55,    42,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,    59,     2,    60,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    52,     2,    53,     2,     2,     2,     2,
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
      35,    36,    37,    38,    39,    48,    49
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    83,    83,    88,    89,    90,    91,    92,    93,    94,
      99,   103,   107,   108,   109,   110,   115,   119,   123,   124,
     125,   126,   131,   135,   139,   140,   141,   142,   143,   148,
     149,   154,   155,   160,   161,   166,   167,   168,   173,   174,
     179,   180,   181,   182,   187,   188,   193,   194,   195,   196,
     197,   198,   203,   207,   211,   212,   213,   217,   218,   223,
     224,   225,   226,   227,   228,   229,   230,   235,   236,   237,
     238,   240,   241,   243,   244,   245,   247,   248,   249,   254,
     255,   256,   257,   262,   263,   264,   269,   270,   275,   280,
     281,   286,   290,   295,   299,   304,   308,   313,   314,   315,
     316,   321,   322,   327,   328,   333,   338,   343,   344,   349,
     350,   351,   352,   354,   355,   356,   357,   362,   363,   364,
     369,   370,   371,   372,   373,   374,   375,   376,   377,   378,
     379,   380,   381,   382,   383,   384,   385,   386,   387,   388,
     389,   390,   391,   392,   393,   394,   395,   396,   397,   398,
     399,   404,   405,   406,   411,   412,   417,   418,   423,   424,
     429,   430,   431,   432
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
  "TOK_TYPE_CHAR", "TOK_TYPE_FLOAT", "TOK_TYPE_VOID", "TOK_TYPE_INT",
  "TOK_CHAR", "TOK_INT", "TOK_FLOAT", "TOK_LOGIC", "TOK_COMPARE",
  "TOK_SHIFT_OP", "TOK_BIT_OP", "TOK_INC_DEC", "TOK_PRE_ASSIGN_OP",
  "TOK_EXTERN", "TOK_INCLUDE", "TOK_STRING", "TOK_STRING_INCLUDE",
  "TOK_WHILE", "TOK_DO", "TOK_ENUM", "TOK_UNION", "TOK_STRUCT",
  "TOK_SWITCH", "TOK_CASE", "TOK_DEFAULT", "TOK_ERROR", "TOK_DOT",
  "TOK_NULL", "TOK_SIZEOF", "TOK_IDENT", "'&'", "'<'", "'>'", "'-'", "'+'",
  "'*'", "'/'", "'%'", "TOK_UMIN", "TOK_NOT", "'('", "')'", "'{'", "'}'",
  "';'", "'='", "','", "':'", "'!'", "'['", "']'", "$accept", "program",
  "input", "union", "union_tok", "union_args", "struct", "struct_tok",
  "struct_args", "enumeration", "enum_tok", "enum_args", "global_var_decl",
  "include", "func_def", "func_sign", "sign_arg_cons", "sign_arg_list",
  "func_body", "statement", "switch_case", "switch_token", "switch_body",
  "case_body", "single_statement", "decl_statement", "decl_list",
  "struct_list_init", "if_statement", "if_statement_head",
  "elif_statement", "do_while_statement", "do_token", "while_statement",
  "while_token", "for_statement", "for_token", "loop_expr_1",
  "loop_expr_2", "loop_expr_3", "call_expr", "return_expr",
  "return_expr_tail", "assign_expr", "arg_cons", "expr", "type_token",
  "ident_ref_modifier", "arr_index_token", "arr_decl_token", "const_token", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-287)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-67)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     298,     5,     5,    38,     5,   203,     6,  -287,  -287,  -287,
      98,  -287,   298,   111,   298,   125,   298,   131,   298,   298,
     298,    57,    83,   -15,     5,  -287,  -287,   123,  -287,   150,
     158,   107,   169,  -287,  -287,  -287,  -287,   108,  -287,   149,
    -287,   159,  -287,  -287,  -287,  -287,  -287,  -287,   127,   155,
     180,  -287,    93,  -287,     5,     5,  -287,   148,   135,   188,
     207,   213,    86,   380,   874,   219,   844,  -287,  -287,   174,
     206,   184,   123,  -287,   220,    81,   233,   224,   241,   194,
     242,   231,   244,   199,    74,   246,   236,   243,  -287,  -287,
    -287,   994,  -287,  -287,  -287,   994,  -287,  -287,  -287,  -287,
    -287,   245,    72,   247,   994,   814,  -287,   994,  -287,  -287,
     248,   237,  -287,  -287,   287,  -287,   249,  -287,   253,  -287,
     257,   240,  -287,  -287,  1206,  -287,   994,    76,   226,  -287,
    1029,   204,  1021,   260,  -287,   994,  -287,  -287,  -287,   261,
     274,     5,   262,     7,   904,  -287,     5,   264,   151,   934,
    -287,   226,  -287,   119,   265,   994,  -287,  1214,   269,   814,
     994,   286,   994,   994,   994,   -16,    13,  -287,  1077,   281,
    -287,   994,  -287,   284,  -287,   994,   141,   994,   994,   994,
     994,   289,   994,   994,   994,   994,   994,   994,   994,   994,
    -287,   301,  -287,   291,    39,  -287,  -287,   964,  -287,   293,
     226,  1029,   234,   314,   306,  -287,   135,   318,   226,  1029,
     335,  -287,   207,   324,   226,  1029,    86,   226,  -287,  -287,
    1112,  1124,   328,  1214,    69,   329,  1069,  1214,   994,   994,
     342,  -287,  -287,   994,  1159,  -287,   460,   331,  1214,  -287,
     330,  -287,  1214,   403,   179,    71,   320,   320,   179,   179,
     122,   122,   275,   275,   275,   293,   336,   226,  -287,   226,
    1029,  -287,   332,  -287,  -287,   234,   343,  -287,   135,   345,
    -287,   348,  -287,   207,   350,  -287,  -287,    86,   354,  -287,
    -287,   994,   994,     4,  -287,   994,  1214,  1214,   293,  -287,
     361,   518,   272,   362,   994,  -287,  -287,  -287,   356,  -287,
     336,  -287,   135,  -287,   336,   207,  -287,   336,  -287,  -287,
    1214,  1214,   994,   994,  -287,  -287,   230,  -287,   365,  -287,
     371,   336,  -287,  -287,  -287,  -287,  -287,   571,  1214,  1214,
     226,   359,   373,   994,   624,   994,  -287,   423,   372,   783,
    -287,   377,  -287,   381,  1214,   384,  -287,   783,   783,   230,
     382,   379,   994,   230,  -287,  -287,  -287,  -287,  1171,  -287,
     677,   383,  -287,  -287,   730,   423,  -287
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       0,   155,   155,     0,   155,     0,     0,    23,    11,    17,
       0,     2,     0,     0,     0,     0,     0,     0,     0,     0,
       3,     0,     0,     0,   155,   152,   153,     0,   151,     0,
       0,     0,     0,    32,    31,     1,     8,   155,     9,   155,
       7,     0,     5,     6,     4,    45,    34,    30,    82,     0,
       0,   154,     0,    36,   155,   155,    29,    82,    15,     0,
      21,     0,    28,     0,     0,     0,     0,    35,    67,    82,
       0,   159,     0,    38,     0,     0,     0,     0,     0,    82,
       0,     0,     0,    82,    28,     0,     0,     0,    96,    63,
      64,   108,   161,   160,   162,     0,   163,    94,    92,    53,
     125,     0,   126,     0,     0,     0,    33,     0,    44,    51,
       0,     0,    59,    47,    86,    50,     0,    49,     0,    48,
       0,   124,    62,    61,     0,   120,     0,   126,    85,   124,
      82,    82,     0,     0,    68,     0,   158,    37,    39,    40,
       0,   155,     0,     0,     0,    76,   155,     0,     0,     0,
      73,     0,    25,    28,     0,     0,   106,   107,   139,     0,
       0,     0,   119,     0,     0,   128,   127,   149,     0,     0,
     150,     0,    46,     0,    45,   102,   100,     0,     0,     0,
       0,   138,     0,     0,     0,     0,     0,     0,     0,     0,
     139,     0,   128,     0,    85,   138,    69,     0,    79,   157,
      85,    82,     0,    41,     0,    10,    15,     0,     0,    82,
       0,    16,    21,     0,    85,    82,    28,     0,    27,    22,
       0,     0,     0,   111,   130,     0,   117,   109,     0,     0,
       0,   129,   134,     0,     0,    45,     0,     0,   101,    97,
       0,    99,    98,   147,   148,   135,   136,   137,   145,   146,
     141,   140,   142,   143,   144,   130,    82,    85,    84,    85,
      82,   156,     0,    70,    42,     0,     0,    12,    15,     0,
      78,     0,    18,    21,     0,    75,    24,    28,     0,   121,
     122,     0,     0,   132,   105,   119,   112,   110,   131,   123,
       0,     0,     0,     0,   102,   132,    71,    83,     0,    80,
      82,    43,    15,    13,    82,    21,    19,    82,    26,    45,
     115,   113,     0,     0,   118,   133,    56,    87,     0,    45,
       0,    82,    72,    14,    77,    20,    74,     0,   116,   114,
       0,     0,     0,   102,     0,   104,    81,    90,     0,    58,
      52,     0,    93,     0,   103,     0,    88,    58,    58,    56,
       0,     0,     0,    56,    57,    55,    91,    45,     0,    54,
       0,     0,    95,    45,     0,    90,    89
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -287,  -287,   357,  -287,    22,  -201,  -287,     9,  -195,  -287,
    -287,   -82,  -287,  -287,  -287,  -287,    49,  -189,  -170,   -91,
    -287,  -287,  -230,   -78,  -287,    70,   -68,  -157,  -287,  -287,
      75,  -287,  -287,  -287,   145,  -287,  -287,  -287,  -286,  -287,
     -60,  -287,  -287,   263,   156,   171,     0,    44,   -92,    10,
    -121
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,    10,    11,    12,    29,    77,    14,    30,    81,    16,
      17,    86,    18,    19,    20,    21,    53,    74,    63,   108,
     109,   110,   332,   349,   111,   112,    68,   193,   113,   114,
     346,   115,   116,   117,   118,   119,   120,   240,   237,   343,
     129,   122,   156,   123,   225,   124,    32,    59,    69,    70,
     125
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      23,   134,   152,   121,   236,   267,   228,   194,   320,    15,
     165,   145,    23,   264,    23,   150,    23,   272,    23,    23,
      23,    15,    13,    15,    48,    15,   312,    15,    15,    15,
     216,    33,    34,    50,    13,   192,    13,   258,    13,   229,
      13,    13,    13,   262,    49,    25,    26,   341,    28,   230,
      24,   207,    75,    92,    93,    94,   213,   274,    78,   313,
      82,   206,   196,   198,    96,   291,   164,   303,    51,    80,
      22,   218,   164,   194,   231,    31,   301,    27,   306,   194,
      76,   136,    22,    61,    22,   140,    22,   269,    22,    22,
      22,   281,   195,   194,   160,   257,   277,    67,    35,    61,
     297,   323,   298,     1,     2,   169,     4,   261,   161,    45,
     325,    46,   191,    84,   185,   186,   187,   188,   189,   355,
     139,   137,   162,   359,   282,    84,   162,   163,   164,   151,
      85,   164,   283,   263,   276,   164,   194,    47,   194,   327,
      49,   270,    85,   195,    73,     1,     2,   275,     4,   334,
      37,     1,     2,    24,     4,    92,    93,    94,    84,   222,
      58,    56,   126,   295,    39,     8,    96,   187,   188,   189,
      41,     8,     9,    52,   217,    85,   121,    52,   100,   101,
     102,   103,    64,    65,   104,   204,    66,   360,   296,    54,
     210,   105,   299,   364,    24,   308,   315,    55,   179,   107,
     195,    60,    75,    64,    65,   212,    78,    66,    57,   338,
     164,    62,    82,     1,     2,    71,     4,     1,     2,    72,
       4,    80,   185,   186,   187,   188,   189,    79,    76,   133,
      65,   121,   322,     8,     9,   130,   324,   132,     9,   326,
      92,    93,    94,    49,     1,     2,   239,     4,   348,   144,
      65,    96,    83,   336,   149,    65,   348,   348,   131,   197,
      65,   135,   157,   330,   331,    75,   158,   121,    78,   353,
     354,   138,   141,    82,   121,   167,   168,   142,   170,   121,
     143,   146,    80,   148,   147,   153,   166,   121,   121,   154,
      76,   172,   173,   155,   -60,   159,   195,   190,   171,    97,
     121,   174,    78,   175,   121,    82,   201,   176,     1,     2,
       3,     4,   200,   203,    80,   209,   205,   202,   211,   219,
     215,     5,     6,   -66,    76,   224,   220,     7,     8,     9,
     221,   223,   233,   226,   227,   132,   235,   177,   178,   179,
     255,   195,   234,   -65,   256,   266,   238,   242,   243,   244,
     245,   246,   164,   247,   248,   249,   250,   251,   252,   253,
     254,   183,   184,   185,   186,   187,   188,   189,   260,    36,
     265,    38,   268,    40,   271,    42,    43,    44,   273,   280,
     284,   288,   293,    87,   294,   300,    88,    89,    90,    91,
       1,     2,    65,     4,    92,    93,    94,   302,   304,   286,
     287,    95,   305,   307,   289,    96,   309,    97,    98,   321,
       8,     9,    99,   316,   319,   333,   339,   100,   101,   102,
     103,   178,   179,   104,   195,   335,   340,   345,   350,   347,
     105,   357,   351,   106,   352,   363,   356,   318,   107,   241,
     366,   314,     0,     0,   183,   184,   185,   186,   187,   188,
     189,     0,   310,   311,     0,     0,   226,     0,     0,     0,
       0,     0,     0,    87,     0,   238,    88,    89,    90,    91,
       1,     2,     0,     4,    92,    93,    94,     0,     0,     0,
       0,    95,     0,   328,   329,    96,     0,    97,    98,     0,
       8,     9,    99,     0,     0,     0,     0,   100,   101,   102,
     103,     0,     0,   104,   238,     0,   344,     0,     0,     0,
     105,     0,     0,   292,     0,     0,     0,     0,   107,     0,
       0,    87,     0,   358,    88,    89,    90,    91,     1,     2,
       0,     4,    92,    93,    94,     0,     0,     0,     0,    95,
       0,     0,     0,    96,     0,    97,    98,     0,     8,     9,
      99,     0,     0,     0,     0,   100,   101,   102,   103,     0,
       0,   104,     0,     0,     0,     0,     0,     0,   105,     0,
       0,   317,     0,     0,    87,     0,   107,    88,    89,    90,
      91,     1,     2,     0,     4,    92,    93,    94,     0,     0,
       0,     0,    95,     0,     0,     0,    96,     0,    97,    98,
       0,     8,     9,    99,     0,     0,     0,     0,   100,   101,
     102,   103,     0,     0,   104,     0,     0,     0,     0,     0,
       0,   105,     0,     0,   337,     0,     0,    87,     0,   107,
      88,    89,    90,    91,     1,     2,     0,     4,    92,    93,
      94,     0,     0,     0,     0,    95,     0,     0,     0,    96,
       0,    97,    98,     0,     8,     9,    99,     0,     0,     0,
       0,   100,   101,   102,   103,     0,     0,   104,     0,     0,
       0,     0,     0,     0,   105,     0,     0,   342,     0,     0,
      87,     0,   107,    88,    89,    90,    91,     1,     2,     0,
       4,    92,    93,    94,     0,     0,     0,     0,    95,     0,
       0,     0,    96,     0,    97,    98,     0,     8,     9,    99,
       0,     0,     0,     0,   100,   101,   102,   103,     0,     0,
     104,     0,     0,     0,     0,     0,     0,   105,     0,     0,
     362,     0,     0,    87,     0,   107,    88,    89,    90,    91,
       1,     2,     0,     4,    92,    93,    94,     0,     0,     0,
       0,    95,     0,     0,     0,    96,     0,    97,    98,     0,
       8,     9,    99,     0,     0,     0,     0,   100,   101,   102,
     103,     0,     0,   104,     0,     0,     0,     0,     0,     0,
     105,     0,     0,   365,     0,     0,    87,     0,   107,    88,
      89,    90,    91,     1,     2,     0,     4,    92,    93,    94,
       0,     0,     0,     0,    95,     0,     0,     0,    96,     0,
      97,    98,     0,     8,     9,    99,     0,     0,     0,     0,
     100,   101,   102,   103,     1,     2,   104,     4,    92,    93,
      94,     0,     0,   105,     0,   126,     0,     0,     0,    96,
       0,   107,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   100,   101,   127,   103,     0,     0,   104,    92,    93,
      94,     0,     0,     0,   105,   126,     0,     0,     0,    96,
       0,     0,   107,     0,     0,     0,     0,     0,     0,     0,
       0,   100,   101,   127,   103,     0,     0,   104,    92,    93,
      94,     0,     0,     0,   105,   126,     0,     0,     0,    96,
       0,     0,   107,     0,    71,     0,     0,     0,     0,     0,
       0,   100,   101,   127,   103,     0,     0,   104,    92,    93,
      94,     0,     0,     0,   105,   126,   128,     0,     0,    96,
       0,     0,   107,     0,     0,     0,     0,     0,     0,     0,
       0,   100,   101,   127,   103,     0,     0,   104,    92,    93,
      94,     0,     0,     0,   105,   126,   208,     0,     0,    96,
       0,     0,   107,     0,     0,     0,     0,     0,     0,     0,
       0,   100,   101,   127,   103,     0,     0,   104,    92,    93,
      94,     0,     0,     0,   105,   126,   214,     0,     0,    96,
       0,     0,   107,     0,     0,     0,     0,     0,     0,     0,
       0,   100,   101,   127,   103,     0,     0,   104,    92,    93,
      94,     0,     0,     0,   105,   126,   259,     0,     0,    96,
       0,     0,   107,     0,     0,     0,     0,     0,     0,     0,
       0,   100,   101,   127,   103,     0,     0,   104,   177,   178,
     179,   180,   195,     0,   105,     0,   177,   178,   179,   180,
     195,     0,   107,     0,     0,     0,     0,     0,     0,     0,
       0,   182,   183,   184,   185,   186,   187,   188,   189,   182,
     183,   184,   185,   186,   187,   188,   189,     0,     0,     0,
       0,   199,     0,     0,     0,    65,   177,   178,   179,   180,
     195,     0,     0,     0,   177,   178,   179,   180,   195,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   182,
     183,   184,   185,   186,   187,   188,   189,   182,   183,   184,
     185,   186,   187,   188,   189,   285,     0,     0,   232,   177,
     178,   179,   180,   195,     0,     0,     0,     0,     0,     0,
       0,   177,   178,   179,   180,   195,     0,     0,     0,     0,
       0,     0,   182,   183,   184,   185,   186,   187,   188,   189,
       0,     0,     0,   278,   182,   183,   184,   185,   186,   187,
     188,   189,     0,     0,     0,   279,   177,   178,   179,   180,
     195,     0,     0,     0,     0,     0,     0,     0,   177,   178,
     179,   180,   195,     0,     0,     0,     0,     0,     0,   182,
     183,   184,   185,   186,   187,   188,   189,     0,     0,     0,
     290,   182,   183,   184,   185,   186,   187,   188,   189,     0,
       0,     0,   361,   177,   178,   179,   180,   181,     0,     0,
       0,   177,   178,   179,   180,   195,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   182,   183,   184,   185,
     186,   187,   188,   189,   182,   183,   184,   185,   186,   187,
     188,   189
};

static const yytype_int16 yycheck[] =
{
       0,    69,    84,    63,   174,   206,    22,   128,   294,     0,
     102,    79,    12,   202,    14,    83,    16,   212,    18,    19,
      20,    12,     0,    14,    39,    16,    22,    18,    19,    20,
     151,    25,    26,    23,    12,   127,    14,   194,    16,    55,
      18,    19,    20,   200,    59,     1,     2,   333,     4,    36,
      45,   143,    52,    14,    15,    16,   148,   214,    58,    55,
      60,    54,   130,   131,    25,   235,    59,   268,    24,    60,
       0,   153,    59,   194,   166,     5,   265,    39,   273,   200,
      58,    71,    12,    39,    14,    75,    16,   208,    18,    19,
      20,    22,    21,   214,    22,    56,   217,    48,     0,    55,
     257,   302,   259,    10,    11,   105,    13,   199,    36,    52,
     305,    54,    36,    39,    43,    44,    45,    46,    47,   349,
      39,    72,    50,   353,    55,    39,    50,    55,    59,    55,
      56,    59,   224,   201,   216,    59,   257,    54,   259,   309,
      59,   209,    56,    21,    51,    10,    11,   215,    13,   319,
      39,    10,    11,    45,    13,    14,    15,    16,    39,   159,
      52,    54,    21,   255,    39,    30,    25,    45,    46,    47,
      39,    30,    31,    50,    55,    56,   236,    50,    37,    38,
      39,    40,    55,    56,    43,   141,    59,   357,   256,    39,
     146,    50,   260,   363,    45,   277,   288,    39,    19,    58,
      21,    52,   202,    55,    56,    54,   206,    59,    39,   330,
      59,    52,   212,    10,    11,    60,    13,    10,    11,    39,
      13,   212,    43,    44,    45,    46,    47,    39,   206,    55,
      56,   291,   300,    30,    31,    64,   304,    66,    31,   307,
      14,    15,    16,    59,    10,    11,   176,    13,   339,    55,
      56,    25,    39,   321,    55,    56,   347,   348,    39,    55,
      56,    55,    91,    33,    34,   265,    95,   327,   268,   347,
     348,    51,    39,   273,   334,   104,   105,    53,   107,   339,
      39,    39,   273,    39,    53,    39,    39,   347,   348,    53,
     268,    54,     5,    50,    54,    50,    21,   126,    50,    27,
     360,    52,   302,    50,   364,   305,   135,    50,    10,    11,
      12,    13,    52,    39,   305,   144,    54,    56,    54,    54,
     149,    23,    24,    54,   302,    39,   155,    29,    30,    31,
     159,   160,    51,   162,   163,   164,    52,    17,    18,    19,
      39,    21,   171,    54,    53,    39,   175,   176,   177,   178,
     179,   180,    59,   182,   183,   184,   185,   186,   187,   188,
     189,    41,    42,    43,    44,    45,    46,    47,   197,    12,
      56,    14,    54,    16,    39,    18,    19,    20,    54,    51,
      51,    39,    51,     3,    54,    53,     6,     7,     8,     9,
      10,    11,    56,    13,    14,    15,    16,    54,    53,   228,
     229,    21,    54,    53,   233,    25,    52,    27,    28,    53,
      30,    31,    32,    52,    52,    50,    57,    37,    38,    39,
      40,    18,    19,    43,    21,    54,    53,     4,    51,    57,
      50,    52,    51,    53,    50,    52,    54,   292,    58,   176,
     365,   285,    -1,    -1,    41,    42,    43,    44,    45,    46,
      47,    -1,   281,   282,    -1,    -1,   285,    -1,    -1,    -1,
      -1,    -1,    -1,     3,    -1,   294,     6,     7,     8,     9,
      10,    11,    -1,    13,    14,    15,    16,    -1,    -1,    -1,
      -1,    21,    -1,   312,   313,    25,    -1,    27,    28,    -1,
      30,    31,    32,    -1,    -1,    -1,    -1,    37,    38,    39,
      40,    -1,    -1,    43,   333,    -1,   335,    -1,    -1,    -1,
      50,    -1,    -1,    53,    -1,    -1,    -1,    -1,    58,    -1,
      -1,     3,    -1,   352,     6,     7,     8,     9,    10,    11,
      -1,    13,    14,    15,    16,    -1,    -1,    -1,    -1,    21,
      -1,    -1,    -1,    25,    -1,    27,    28,    -1,    30,    31,
      32,    -1,    -1,    -1,    -1,    37,    38,    39,    40,    -1,
      -1,    43,    -1,    -1,    -1,    -1,    -1,    -1,    50,    -1,
      -1,    53,    -1,    -1,     3,    -1,    58,     6,     7,     8,
       9,    10,    11,    -1,    13,    14,    15,    16,    -1,    -1,
      -1,    -1,    21,    -1,    -1,    -1,    25,    -1,    27,    28,
      -1,    30,    31,    32,    -1,    -1,    -1,    -1,    37,    38,
      39,    40,    -1,    -1,    43,    -1,    -1,    -1,    -1,    -1,
      -1,    50,    -1,    -1,    53,    -1,    -1,     3,    -1,    58,
       6,     7,     8,     9,    10,    11,    -1,    13,    14,    15,
      16,    -1,    -1,    -1,    -1,    21,    -1,    -1,    -1,    25,
      -1,    27,    28,    -1,    30,    31,    32,    -1,    -1,    -1,
      -1,    37,    38,    39,    40,    -1,    -1,    43,    -1,    -1,
      -1,    -1,    -1,    -1,    50,    -1,    -1,    53,    -1,    -1,
       3,    -1,    58,     6,     7,     8,     9,    10,    11,    -1,
      13,    14,    15,    16,    -1,    -1,    -1,    -1,    21,    -1,
      -1,    -1,    25,    -1,    27,    28,    -1,    30,    31,    32,
      -1,    -1,    -1,    -1,    37,    38,    39,    40,    -1,    -1,
      43,    -1,    -1,    -1,    -1,    -1,    -1,    50,    -1,    -1,
      53,    -1,    -1,     3,    -1,    58,     6,     7,     8,     9,
      10,    11,    -1,    13,    14,    15,    16,    -1,    -1,    -1,
      -1,    21,    -1,    -1,    -1,    25,    -1,    27,    28,    -1,
      30,    31,    32,    -1,    -1,    -1,    -1,    37,    38,    39,
      40,    -1,    -1,    43,    -1,    -1,    -1,    -1,    -1,    -1,
      50,    -1,    -1,    53,    -1,    -1,     3,    -1,    58,     6,
       7,     8,     9,    10,    11,    -1,    13,    14,    15,    16,
      -1,    -1,    -1,    -1,    21,    -1,    -1,    -1,    25,    -1,
      27,    28,    -1,    30,    31,    32,    -1,    -1,    -1,    -1,
      37,    38,    39,    40,    10,    11,    43,    13,    14,    15,
      16,    -1,    -1,    50,    -1,    21,    -1,    -1,    -1,    25,
      -1,    58,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    37,    38,    39,    40,    -1,    -1,    43,    14,    15,
      16,    -1,    -1,    -1,    50,    21,    -1,    -1,    -1,    25,
      -1,    -1,    58,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    37,    38,    39,    40,    -1,    -1,    43,    14,    15,
      16,    -1,    -1,    -1,    50,    21,    -1,    -1,    -1,    25,
      -1,    -1,    58,    -1,    60,    -1,    -1,    -1,    -1,    -1,
      -1,    37,    38,    39,    40,    -1,    -1,    43,    14,    15,
      16,    -1,    -1,    -1,    50,    21,    52,    -1,    -1,    25,
      -1,    -1,    58,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    37,    38,    39,    40,    -1,    -1,    43,    14,    15,
      16,    -1,    -1,    -1,    50,    21,    52,    -1,    -1,    25,
      -1,    -1,    58,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    37,    38,    39,    40,    -1,    -1,    43,    14,    15,
      16,    -1,    -1,    -1,    50,    21,    52,    -1,    -1,    25,
      -1,    -1,    58,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    37,    38,    39,    40,    -1,    -1,    43,    14,    15,
      16,    -1,    -1,    -1,    50,    21,    52,    -1,    -1,    25,
      -1,    -1,    58,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    37,    38,    39,    40,    -1,    -1,    43,    17,    18,
      19,    20,    21,    -1,    50,    -1,    17,    18,    19,    20,
      21,    -1,    58,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    40,    41,    42,    43,    44,    45,    46,    47,    40,
      41,    42,    43,    44,    45,    46,    47,    -1,    -1,    -1,
      -1,    60,    -1,    -1,    -1,    56,    17,    18,    19,    20,
      21,    -1,    -1,    -1,    17,    18,    19,    20,    21,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    40,
      41,    42,    43,    44,    45,    46,    47,    40,    41,    42,
      43,    44,    45,    46,    47,    56,    -1,    -1,    51,    17,
      18,    19,    20,    21,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    17,    18,    19,    20,    21,    -1,    -1,    -1,    -1,
      -1,    -1,    40,    41,    42,    43,    44,    45,    46,    47,
      -1,    -1,    -1,    51,    40,    41,    42,    43,    44,    45,
      46,    47,    -1,    -1,    -1,    51,    17,    18,    19,    20,
      21,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    17,    18,
      19,    20,    21,    -1,    -1,    -1,    -1,    -1,    -1,    40,
      41,    42,    43,    44,    45,    46,    47,    -1,    -1,    -1,
      51,    40,    41,    42,    43,    44,    45,    46,    47,    -1,
      -1,    -1,    51,    17,    18,    19,    20,    21,    -1,    -1,
      -1,    17,    18,    19,    20,    21,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    40,    41,    42,    43,
      44,    45,    46,    47,    40,    41,    42,    43,    44,    45,
      46,    47
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    10,    11,    12,    13,    23,    24,    29,    30,    31,
      62,    63,    64,    65,    67,    68,    70,    71,    73,    74,
      75,    76,    86,   107,    45,   108,   108,    39,   108,    65,
      68,    86,   107,    25,    26,     0,    63,    39,    63,    39,
      63,    39,    63,    63,    63,    52,    54,    54,    39,    59,
     110,   108,    50,    77,    39,    39,    54,    39,    52,   108,
      52,   108,    52,    79,    55,    56,    59,    77,    87,   109,
     110,    60,    39,    51,    78,   107,    65,    66,   107,    39,
      68,    69,   107,    39,    39,    56,    72,     3,     6,     7,
       8,     9,    14,    15,    16,    21,    25,    27,    28,    32,
      37,    38,    39,    40,    43,    50,    53,    58,    80,    81,
      82,    85,    86,    89,    90,    92,    93,    94,    95,    96,
      97,   101,   102,   104,   106,   111,    21,    39,    52,   101,
     106,    39,   106,    55,    87,    55,   110,    77,    51,    39,
     110,    39,    53,    39,    55,    87,    39,    53,    39,    55,
      87,    55,    72,    39,    53,    50,   103,   106,   106,    50,
      22,    36,    50,    55,    59,   109,    39,   106,   106,   107,
     106,    50,    54,     5,    52,    50,    50,    17,    18,    19,
      20,    21,    40,    41,    42,    43,    44,    45,    46,    47,
     106,    36,   109,    88,   111,    21,    87,    55,    87,    60,
      52,   106,    56,    39,   108,    54,    54,   109,    52,   106,
     108,    54,    54,   109,    52,   106,   111,    55,    72,    54,
     106,   106,   107,   106,    39,   105,   106,   106,    22,    55,
      36,   109,    51,    51,   106,    52,    79,    99,   106,    86,
      98,   104,   106,   106,   106,   106,   106,   106,   106,   106,
     106,   106,   106,   106,   106,    39,    53,    56,    88,    52,
     106,   109,    88,    87,    78,    56,    39,    66,    54,   111,
      87,    39,    69,    54,    88,    87,    72,   111,    51,    51,
      51,    22,    55,   109,    51,    56,   106,   106,    39,   106,
      51,    79,    53,    51,    54,   109,    87,    88,    88,    87,
      53,    78,    54,    66,    53,    54,    69,    53,    72,    52,
     106,   106,    22,    55,   105,   109,    52,    53,    95,    52,
      99,    53,    87,    66,    87,    69,    87,    79,   106,   106,
      33,    34,    83,    50,    79,    54,    87,    53,   111,    57,
      53,    99,    53,   100,   106,     4,    91,    57,    80,    84,
      51,    51,    50,    84,    84,    83,    54,    52,   106,    83,
      79,    51,    53,    52,    79,    53,    91
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    61,    62,    63,    63,    63,    63,    63,    63,    63,
      64,    65,    66,    66,    66,    66,    67,    68,    69,    69,
      69,    69,    70,    71,    72,    72,    72,    72,    72,    73,
      73,    74,    74,    75,    75,    76,    76,    76,    77,    77,
      78,    78,    78,    78,    79,    79,    80,    80,    80,    80,
      80,    80,    81,    82,    83,    83,    83,    84,    84,    85,
      85,    85,    85,    85,    85,    85,    85,    86,    86,    86,
      86,    86,    86,    86,    86,    86,    86,    86,    86,    87,
      87,    87,    87,    88,    88,    88,    89,    89,    90,    91,
      91,    92,    93,    94,    95,    96,    97,    98,    98,    98,
      98,    99,    99,   100,   100,   101,   102,   103,   103,   104,
     104,   104,   104,   104,   104,   104,   104,   105,   105,   105,
     106,   106,   106,   106,   106,   106,   106,   106,   106,   106,
     106,   106,   106,   106,   106,   106,   106,   106,   106,   106,
     106,   106,   106,   106,   106,   106,   106,   106,   106,   106,
     106,   107,   107,   107,   108,   108,   109,   109,   110,   110,
     111,   111,   111,   111
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     1,     2,     2,     2,     2,     2,     2,
       6,     1,     4,     5,     6,     0,     6,     1,     4,     5,
       6,     0,     6,     1,     4,     2,     5,     3,     0,     3,
       2,     2,     2,     4,     2,     3,     3,     4,     2,     3,
       2,     3,     4,     5,     2,     0,     2,     1,     1,     1,
       1,     1,     7,     1,     5,     4,     0,     2,     0,     1,
       1,     1,     1,     1,     1,     2,     2,     3,     4,     5,
       6,     7,     8,     5,     9,     7,     5,     9,     7,     3,
       5,     7,     0,     3,     2,     0,     1,     5,     8,     8,
       0,     9,     1,     7,     1,    11,     1,     1,     1,     1,
       0,     1,     0,     1,     0,     4,     2,     1,     0,     3,
       4,     3,     4,     5,     6,     5,     6,     1,     3,     0,
       1,     4,     4,     4,     1,     1,     1,     2,     2,     3,
       3,     4,     4,     5,     3,     3,     3,     3,     2,     2,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     2,
       2,     2,     2,     2,     2,     0,     4,     3,     3,     2,
       1,     1,     1,     1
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
#line 83 "src/x-grammar.y"
        { printNonTerminal("OK"); }
#line 1759 "gen/x-grammar.c"
    break;

  case 3: /* input: func_def  */
#line 88 "src/x-grammar.y"
                                                        { printNonTerminal("func_def"); }
#line 1765 "gen/x-grammar.c"
    break;

  case 4: /* input: func_def input  */
#line 89 "src/x-grammar.y"
                                                        { printNonTerminal("func_def input"); }
#line 1771 "gen/x-grammar.c"
    break;

  case 5: /* input: global_var_decl input  */
#line 90 "src/x-grammar.y"
                                                        { printNonTerminal("global_var_decl input"); }
#line 1777 "gen/x-grammar.c"
    break;

  case 6: /* input: include input  */
#line 91 "src/x-grammar.y"
                                                                { printNonTerminal("include input"); }
#line 1783 "gen/x-grammar.c"
    break;

  case 7: /* input: enumeration input  */
#line 92 "src/x-grammar.y"
                                                                { printNonTerminal("enumeration input"); }
#line 1789 "gen/x-grammar.c"
    break;

  case 8: /* input: union input  */
#line 93 "src/x-grammar.y"
                                                                { printNonTerminal("union input"); }
#line 1795 "gen/x-grammar.c"
    break;

  case 9: /* input: struct input  */
#line 94 "src/x-grammar.y"
                                                                { printNonTerminal("struct input"); }
#line 1801 "gen/x-grammar.c"
    break;

  case 10: /* union: union_tok TOK_IDENT '{' union_args '}' ';'  */
#line 99 "src/x-grammar.y"
                                                {  flag_union = 0; printNonTerminal("TOK_UNION TOK_IDENT '{' union_args '}' ';'"); }
#line 1807 "gen/x-grammar.c"
    break;

  case 11: /* union_tok: TOK_UNION  */
#line 103 "src/x-grammar.y"
                                { flag_union = 1; printNonTerminal("TOK_UNION"); }
#line 1813 "gen/x-grammar.c"
    break;

  case 12: /* union_args: type_token TOK_IDENT ';' union_args  */
#line 107 "src/x-grammar.y"
                                                                                                        { printNonTerminal("type_token TOK_IDENT ';' union_args"); }
#line 1819 "gen/x-grammar.c"
    break;

  case 13: /* union_args: type_token TOK_IDENT arr_index_token ';' union_args  */
#line 108 "src/x-grammar.y"
                                                                                        { printNonTerminal("type_token TOK_IDENT arr_index_token ';' union_args"); }
#line 1825 "gen/x-grammar.c"
    break;

  case 14: /* union_args: union_tok TOK_IDENT ident_ref_modifier TOK_IDENT ';' union_args  */
#line 109 "src/x-grammar.y"
                                                                                { printNonTerminal("union_tok TOK_IDENT ident_ref_modifier TOK_IDENT ';' union_args"); }
#line 1831 "gen/x-grammar.c"
    break;

  case 15: /* union_args: %empty  */
#line 110 "src/x-grammar.y"
                                                                                                                                        { /* Ничего не пишем */ }
#line 1837 "gen/x-grammar.c"
    break;

  case 16: /* struct: struct_tok TOK_IDENT '{' struct_args '}' ';'  */
#line 115 "src/x-grammar.y"
                                                { flag_struct = 0; printNonTerminal("struct_tok TOK_IDENT '{' struct_args '}' ';'"); }
#line 1843 "gen/x-grammar.c"
    break;

  case 17: /* struct_tok: TOK_STRUCT  */
#line 119 "src/x-grammar.y"
                        { flag_struct = 1; printTerminal("TOK_STRUCT"); }
#line 1849 "gen/x-grammar.c"
    break;

  case 18: /* struct_args: type_token TOK_IDENT ';' struct_args  */
#line 123 "src/x-grammar.y"
                                                                                                        { printNonTerminal("type_token TOK_IDENT ';' struct_args"); }
#line 1855 "gen/x-grammar.c"
    break;

  case 19: /* struct_args: type_token TOK_IDENT arr_index_token ';' struct_args  */
#line 124 "src/x-grammar.y"
                                                                                        { printNonTerminal("type_token arr_index_token TOK_IDENT ';' struct_args"); }
#line 1861 "gen/x-grammar.c"
    break;

  case 20: /* struct_args: struct_tok TOK_IDENT ident_ref_modifier TOK_IDENT ';' struct_args  */
#line 125 "src/x-grammar.y"
                                                                                { printNonTerminal("sruct_tok TOK_IDENT ident_ref_modifier TOK_IDENT ';' struct_args"); }
#line 1867 "gen/x-grammar.c"
    break;

  case 21: /* struct_args: %empty  */
#line 126 "src/x-grammar.y"
                                                                                                                                        { /* Ничего не пишем */ }
#line 1873 "gen/x-grammar.c"
    break;

  case 22: /* enumeration: enum_tok TOK_IDENT '{' enum_args '}' ';'  */
#line 131 "src/x-grammar.y"
                                                        { flag_enum = 0; printNonTerminal("enum_tok TOK_IDENT '{' enum_args '}' ';'"); }
#line 1879 "gen/x-grammar.c"
    break;

  case 23: /* enum_tok: TOK_ENUM  */
#line 135 "src/x-grammar.y"
                                { flag_enum = 1; printTerminal("TOK_ENUM"); }
#line 1885 "gen/x-grammar.c"
    break;

  case 24: /* enum_args: TOK_IDENT '=' const_token enum_args  */
#line 139 "src/x-grammar.y"
                                                        { checkNewDeclaration((yyvsp[-3].name)); printNonTerminal("TOK_IDENT '=' const_token enum_args"); }
#line 1891 "gen/x-grammar.c"
    break;

  case 25: /* enum_args: TOK_IDENT enum_args  */
#line 140 "src/x-grammar.y"
                                                                        { checkNewDeclaration((yyvsp[-1].name)); printNonTerminal("TOK_IDENT enum_args"); }
#line 1897 "gen/x-grammar.c"
    break;

  case 26: /* enum_args: ',' TOK_IDENT '=' const_token enum_args  */
#line 141 "src/x-grammar.y"
                                                        { checkNewDeclaration((yyvsp[-3].name)); printNonTerminal("',' TOK_IDENT '=' const_token enum_args"); }
#line 1903 "gen/x-grammar.c"
    break;

  case 27: /* enum_args: ',' TOK_IDENT enum_args  */
#line 142 "src/x-grammar.y"
                                                                        { checkNewDeclaration((yyvsp[-1].name)); printNonTerminal("',' TOK_IDENT enum_args"); }
#line 1909 "gen/x-grammar.c"
    break;

  case 28: /* enum_args: %empty  */
#line 143 "src/x-grammar.y"
                                                                                        { /* Ничего не пишем */ }
#line 1915 "gen/x-grammar.c"
    break;

  case 29: /* global_var_decl: TOK_EXTERN decl_statement ';'  */
#line 148 "src/x-grammar.y"
                                                { printNonTerminal("TOK_EXTERN decl_statement ';'"); }
#line 1921 "gen/x-grammar.c"
    break;

  case 30: /* global_var_decl: decl_statement ';'  */
#line 149 "src/x-grammar.y"
                                                        { printNonTerminal("decl_statement ';'"); }
#line 1927 "gen/x-grammar.c"
    break;

  case 31: /* include: TOK_INCLUDE TOK_STRING_INCLUDE  */
#line 154 "src/x-grammar.y"
                                        { printNonTerminal("TOK_INCLUDE TOK_STRING_INCLUDE"); }
#line 1933 "gen/x-grammar.c"
    break;

  case 32: /* include: TOK_INCLUDE TOK_STRING  */
#line 155 "src/x-grammar.y"
                                                { printNonTerminal("TOK_INCLUDE TOK_STRING"); }
#line 1939 "gen/x-grammar.c"
    break;

  case 33: /* func_def: func_sign '{' func_body '}'  */
#line 160 "src/x-grammar.y"
                                { printNonTerminal("func_sign '{' func_body '}'"); flag_local_var = 0; free_local_vars();}
#line 1945 "gen/x-grammar.c"
    break;

  case 34: /* func_def: func_sign ';'  */
#line 161 "src/x-grammar.y"
                                { printNonTerminal("func_sign ';'"); flag_local_var = 0; }
#line 1951 "gen/x-grammar.c"
    break;

  case 35: /* func_sign: type_token TOK_IDENT sign_arg_cons  */
#line 166 "src/x-grammar.y"
                                                      { flag_local_var = 1; printNonTerminal("type_token TOK_IDENT sign_arg_cons"); }
#line 1957 "gen/x-grammar.c"
    break;

  case 36: /* func_sign: TOK_TYPE_VOID TOK_IDENT sign_arg_cons  */
#line 167 "src/x-grammar.y"
                                                      { flag_local_var = 1; printNonTerminal("TOK_TYPE_VOID TOK_IDENT sign_arg_cons"); }
#line 1963 "gen/x-grammar.c"
    break;

  case 37: /* func_sign: type_token arr_decl_token TOK_IDENT sign_arg_cons  */
#line 168 "src/x-grammar.y"
                                                      { flag_local_var = 1; printNonTerminal("type_token arr_decl_token TOK_IDENT sign_arg_cons"); }
#line 1969 "gen/x-grammar.c"
    break;

  case 38: /* sign_arg_cons: '(' ')'  */
#line 173 "src/x-grammar.y"
                                        { printNonTerminal("'(' ')'"); }
#line 1975 "gen/x-grammar.c"
    break;

  case 39: /* sign_arg_cons: '(' sign_arg_list ')'  */
#line 174 "src/x-grammar.y"
                                        { printNonTerminal("'(' sign_arg_list ')'"); }
#line 1981 "gen/x-grammar.c"
    break;

  case 40: /* sign_arg_list: type_token TOK_IDENT  */
#line 179 "src/x-grammar.y"
                                                                                        { flag_local_var = 1; checkNewDeclaration((yyvsp[0].name));  printNonTerminal("type_token TOK_IDENT"); }
#line 1987 "gen/x-grammar.c"
    break;

  case 41: /* sign_arg_list: type_token arr_decl_token TOK_IDENT  */
#line 180 "src/x-grammar.y"
                                                                                        { flag_local_var = 1; checkNewDeclaration((yyvsp[0].name));  printNonTerminal("type_token arr_decl_token TOK_IDENT"); }
#line 1993 "gen/x-grammar.c"
    break;

  case 42: /* sign_arg_list: type_token TOK_IDENT ',' sign_arg_list  */
#line 181 "src/x-grammar.y"
                                                                                        { flag_local_var = 1; checkNewDeclaration((yyvsp[-2].name));  printNonTerminal("type_token TOK_IDENT ',' sign_arg_list"); }
#line 1999 "gen/x-grammar.c"
    break;

  case 43: /* sign_arg_list: type_token arr_decl_token TOK_IDENT ',' sign_arg_list  */
#line 182 "src/x-grammar.y"
                                                                                        { flag_local_var = 1; checkNewDeclaration((yyvsp[-2].name));  printNonTerminal("type_token arr_decl_token TOK_IDENT ',' sign_arg_list"); }
#line 2005 "gen/x-grammar.c"
    break;

  case 44: /* func_body: func_body statement  */
#line 187 "src/x-grammar.y"
                        { printNonTerminal("func_body statement"); }
#line 2011 "gen/x-grammar.c"
    break;

  case 45: /* func_body: %empty  */
#line 188 "src/x-grammar.y"
                        { /* Ничего не пишем */ }
#line 2017 "gen/x-grammar.c"
    break;

  case 46: /* statement: single_statement ';'  */
#line 193 "src/x-grammar.y"
                        { printNonTerminal("single_statement ';'"); }
#line 2023 "gen/x-grammar.c"
    break;

  case 47: /* statement: if_statement  */
#line 194 "src/x-grammar.y"
                        { printNonTerminal("if_statement"); }
#line 2029 "gen/x-grammar.c"
    break;

  case 48: /* statement: for_statement  */
#line 195 "src/x-grammar.y"
                        { printNonTerminal("for_statement"); }
#line 2035 "gen/x-grammar.c"
    break;

  case 49: /* statement: while_statement  */
#line 196 "src/x-grammar.y"
                                { printNonTerminal("while_statement"); }
#line 2041 "gen/x-grammar.c"
    break;

  case 50: /* statement: do_while_statement  */
#line 197 "src/x-grammar.y"
                        { printNonTerminal("do_while_statement"); }
#line 2047 "gen/x-grammar.c"
    break;

  case 51: /* statement: switch_case  */
#line 198 "src/x-grammar.y"
                                { printNonTerminal("switch_case"); }
#line 2053 "gen/x-grammar.c"
    break;

  case 52: /* switch_case: switch_token '(' expr ')' '{' switch_body '}'  */
#line 203 "src/x-grammar.y"
                                                        { flag_loop = 0; flag_default = 0; printNonTerminal("switch_token '(' expr ')' '{' switch_body '}'"); }
#line 2059 "gen/x-grammar.c"
    break;

  case 53: /* switch_token: TOK_SWITCH  */
#line 207 "src/x-grammar.y"
                        { flag_loop = 1; printTerminal("TOK_SWITCH"); }
#line 2065 "gen/x-grammar.c"
    break;

  case 54: /* switch_body: TOK_CASE const_token ':' case_body switch_body  */
#line 211 "src/x-grammar.y"
                                                        { printNonTerminal("TOK_CASE const_token ':' case_body switch_body"); }
#line 2071 "gen/x-grammar.c"
    break;

  case 55: /* switch_body: TOK_DEFAULT ':' case_body switch_body  */
#line 212 "src/x-grammar.y"
                                                                        { if (flag_default) yyerror("default label is duplicated"); flag_default = 1; printNonTerminal("TOK_DEFAULT ':' case_body switch_body"); }
#line 2077 "gen/x-grammar.c"
    break;

  case 56: /* switch_body: %empty  */
#line 213 "src/x-grammar.y"
                                                                                                { /* Ничего не пишем */ }
#line 2083 "gen/x-grammar.c"
    break;

  case 57: /* case_body: statement case_body  */
#line 217 "src/x-grammar.y"
                                { printNonTerminal("statement  case_body"); }
#line 2089 "gen/x-grammar.c"
    break;

  case 58: /* case_body: %empty  */
#line 218 "src/x-grammar.y"
                                { /* Ничего не пишем */ }
#line 2095 "gen/x-grammar.c"
    break;

  case 59: /* single_statement: decl_statement  */
#line 223 "src/x-grammar.y"
                                        { printNonTerminal("decl_statement"); }
#line 2101 "gen/x-grammar.c"
    break;

  case 60: /* single_statement: call_expr  */
#line 224 "src/x-grammar.y"
                                        { printNonTerminal("call_expr"); }
#line 2107 "gen/x-grammar.c"
    break;

  case 61: /* single_statement: assign_expr  */
#line 225 "src/x-grammar.y"
                                        { printNonTerminal("assign_expr"); }
#line 2113 "gen/x-grammar.c"
    break;

  case 62: /* single_statement: return_expr  */
#line 226 "src/x-grammar.y"
                                        { printNonTerminal("return_expr"); }
#line 2119 "gen/x-grammar.c"
    break;

  case 63: /* single_statement: TOK_BREAK  */
#line 227 "src/x-grammar.y"
                                        { if (!flag_loop) yyerror("break is not in loop"); printTerminal("TOK_BREAK"); }
#line 2125 "gen/x-grammar.c"
    break;

  case 64: /* single_statement: TOK_CONTINUE  */
#line 228 "src/x-grammar.y"
                                        { printTerminal("TOK_CONTINUE"); }
#line 2131 "gen/x-grammar.c"
    break;

  case 65: /* single_statement: expr TOK_INC_DEC  */
#line 229 "src/x-grammar.y"
                                                { printNonTerminal("expr TOK_INC_DEC"); }
#line 2137 "gen/x-grammar.c"
    break;

  case 66: /* single_statement: TOK_INC_DEC expr  */
#line 230 "src/x-grammar.y"
                                                { printNonTerminal("TOK_INC_DEC expr"); }
#line 2143 "gen/x-grammar.c"
    break;

  case 67: /* decl_statement: type_token TOK_IDENT decl_list  */
#line 235 "src/x-grammar.y"
                                                                                                        { checkNewDeclaration((yyvsp[-1].name)); printNonTerminal("type_token TOK_IDENT decl_list"); }
#line 2149 "gen/x-grammar.c"
    break;

  case 68: /* decl_statement: type_token TOK_IDENT arr_index_token decl_list  */
#line 236 "src/x-grammar.y"
                                                                                                        { checkNewDeclaration((yyvsp[-2].name)); printNonTerminal("type_token arr_index_token TOK_IDENT decl_list"); }
#line 2155 "gen/x-grammar.c"
    break;

  case 69: /* decl_statement: type_token TOK_IDENT '=' expr decl_list  */
#line 237 "src/x-grammar.y"
                                                                                                        { checkNewDeclaration((yyvsp[-3].name)); printNonTerminal("type_token TOK_IDENT '=' expr decl_list"); }
#line 2161 "gen/x-grammar.c"
    break;

  case 70: /* decl_statement: type_token TOK_IDENT arr_decl_token '=' expr decl_list  */
#line 238 "src/x-grammar.y"
                                                                                                        { checkNewDeclaration((yyvsp[-4].name)); printNonTerminal("type_token arr_decl_token TOK_IDENT '=' expr decl_list"); }
#line 2167 "gen/x-grammar.c"
    break;

  case 71: /* decl_statement: type_token TOK_IDENT '=' '{' struct_list_init '}' decl_list  */
#line 240 "src/x-grammar.y"
                                                                                                { checkNewDeclaration((yyvsp[-5].name)); printNonTerminal("type_token TOK_IDENT '=' '{' struct_list_init '}' decl_list"); }
#line 2173 "gen/x-grammar.c"
    break;

  case 72: /* decl_statement: type_token TOK_IDENT arr_index_token '=' '{' struct_list_init '}' decl_list  */
#line 241 "src/x-grammar.y"
                                                                                { checkNewDeclaration((yyvsp[-6].name)); printNonTerminal("type_token TOK_IDENT arr_index_token '=' '{' struct_list_init '}' decl_list"); }
#line 2179 "gen/x-grammar.c"
    break;

  case 73: /* decl_statement: struct_tok TOK_IDENT ident_ref_modifier TOK_IDENT decl_list  */
#line 243 "src/x-grammar.y"
                                                                                                                                { checkNewDeclaration((yyvsp[-1].name)); printNonTerminal("struct_tok TOK_IDENT TOK_IDENT decl_list"); flag_struct = 0; }
#line 2185 "gen/x-grammar.c"
    break;

  case 74: /* decl_statement: struct_tok TOK_IDENT ident_ref_modifier TOK_IDENT '=' '{' struct_list_init '}' decl_list  */
#line 244 "src/x-grammar.y"
                                                                                                        { checkNewDeclaration((yyvsp[-5].name)); printNonTerminal("struct_tok TOK_IDENT TOK_IDENT '=' '{' struct_list_init '}' decl_list"); flag_struct = 0; }
#line 2191 "gen/x-grammar.c"
    break;

  case 75: /* decl_statement: struct_tok TOK_IDENT ident_ref_modifier TOK_IDENT '=' expr decl_list  */
#line 245 "src/x-grammar.y"
                                                                                                                        { checkNewDeclaration((yyvsp[-3].name)); printNonTerminal("struct_tok TOK_IDENT TOK_IDENT '=' expr decl_list"); flag_struct = 0; }
#line 2197 "gen/x-grammar.c"
    break;

  case 76: /* decl_statement: union_tok TOK_IDENT ident_ref_modifier TOK_IDENT decl_list  */
#line 247 "src/x-grammar.y"
                                                                                                                                { checkNewDeclaration((yyvsp[-1].name)); printNonTerminal("union_tok TOK_IDENT TOK_IDENT decl_list"); flag_union = 0; }
#line 2203 "gen/x-grammar.c"
    break;

  case 77: /* decl_statement: union_tok TOK_IDENT ident_ref_modifier TOK_IDENT '=' '{' const_token '}' decl_list  */
#line 248 "src/x-grammar.y"
                                                                                                        { checkNewDeclaration((yyvsp[-5].name)); printNonTerminal("union_tok TOK_IDENT TOK_IDENT '=' '{' const_token '}' decl_list"); flag_union = 0; }
#line 2209 "gen/x-grammar.c"
    break;

  case 78: /* decl_statement: union_tok TOK_IDENT ident_ref_modifier TOK_IDENT '=' expr decl_list  */
#line 249 "src/x-grammar.y"
                                                                                                                        { checkNewDeclaration((yyvsp[-3].name)); printNonTerminal("union_tok TOK_IDENT TOK_IDENT '=' expr decl_list"); flag_union = 0; }
#line 2215 "gen/x-grammar.c"
    break;

  case 79: /* decl_list: ',' TOK_IDENT decl_list  */
#line 254 "src/x-grammar.y"
                                                                                                { checkNewDeclaration((yyvsp[-1].name)); printNonTerminal("',' TOK_IDENT decl_list");}
#line 2221 "gen/x-grammar.c"
    break;

  case 80: /* decl_list: ',' TOK_IDENT '=' expr decl_list  */
#line 255 "src/x-grammar.y"
                                                                                        { checkNewDeclaration((yyvsp[-3].name)); printNonTerminal("',' TOK_IDENT '=' expr decl_list"); }
#line 2227 "gen/x-grammar.c"
    break;

  case 81: /* decl_list: ',' TOK_IDENT '=' '{' struct_list_init '}' decl_list  */
#line 256 "src/x-grammar.y"
                                                                { checkNewDeclaration((yyvsp[-5].name)); printNonTerminal("',' TOK_IDENT '=' '{' struct_list_init '}' decl_list"); }
#line 2233 "gen/x-grammar.c"
    break;

  case 82: /* decl_list: %empty  */
#line 257 "src/x-grammar.y"
                                                                                                                { /* Ничего не пишем */ }
#line 2239 "gen/x-grammar.c"
    break;

  case 83: /* struct_list_init: const_token ',' struct_list_init  */
#line 262 "src/x-grammar.y"
                                                                                        { printNonTerminal("const_token ',' struct_list_init"); }
#line 2245 "gen/x-grammar.c"
    break;

  case 84: /* struct_list_init: const_token struct_list_init  */
#line 263 "src/x-grammar.y"
                                                                                        { printNonTerminal("const_token  struct_list_init"); }
#line 2251 "gen/x-grammar.c"
    break;

  case 85: /* struct_list_init: %empty  */
#line 264 "src/x-grammar.y"
                                                                                                                { /* Ничего не пишем */ }
#line 2257 "gen/x-grammar.c"
    break;

  case 86: /* if_statement: if_statement_head  */
#line 269 "src/x-grammar.y"
                                                { printNonTerminal("if_statement_head"); }
#line 2263 "gen/x-grammar.c"
    break;

  case 87: /* if_statement: if_statement_head TOK_ELSE '{' func_body '}'  */
#line 270 "src/x-grammar.y"
                                                { printNonTerminal("if_statement_head TOK_ELSE '{' func_body '}'"); }
#line 2269 "gen/x-grammar.c"
    break;

  case 88: /* if_statement_head: TOK_IF '(' expr ')' '{' func_body '}' elif_statement  */
#line 275 "src/x-grammar.y"
                                                       { printNonTerminal("TOK_IF '(' expr ')' '{' func_body '}' elif_statement"); }
#line 2275 "gen/x-grammar.c"
    break;

  case 89: /* elif_statement: TOK_ELIF '(' expr ')' '{' func_body '}' elif_statement  */
#line 280 "src/x-grammar.y"
                                                            { printNonTerminal("TOK_ELIF '(' expr ')' '{' func_body '}' elif_statement"); }
#line 2281 "gen/x-grammar.c"
    break;

  case 90: /* elif_statement: %empty  */
#line 281 "src/x-grammar.y"
                                                            { /* Ничего не пишем */ }
#line 2287 "gen/x-grammar.c"
    break;

  case 91: /* do_while_statement: do_token '{' func_body '}' while_token '(' loop_expr_2 ')' ';'  */
#line 286 "src/x-grammar.y"
                                                                 { flag_loop = 0; printNonTerminal("do_token '{' func_body '}' while_token '(' loop_expr_2 ')' ';' "); }
#line 2293 "gen/x-grammar.c"
    break;

  case 92: /* do_token: TOK_DO  */
#line 290 "src/x-grammar.y"
                        { flag_loop = 1; printTerminal("TOK_DO"); }
#line 2299 "gen/x-grammar.c"
    break;

  case 93: /* while_statement: while_token '(' loop_expr_2 ')' '{' func_body '}'  */
#line 295 "src/x-grammar.y"
                                                    { flag_loop = 0; printNonTerminal("TOK_WHILE '(' loop_expr_2 ')' '{' func_body '}'"); }
#line 2305 "gen/x-grammar.c"
    break;

  case 94: /* while_token: TOK_WHILE  */
#line 299 "src/x-grammar.y"
                        { flag_loop = 1; printTerminal("TOK_WHILE"); }
#line 2311 "gen/x-grammar.c"
    break;

  case 95: /* for_statement: for_token '(' loop_expr_1 ';' loop_expr_2 ';' loop_expr_3 ')' '{' func_body '}'  */
#line 304 "src/x-grammar.y"
                                                                                  { flag_loop = 0; printNonTerminal("for_token '(' loop_expr_1 ';' loop_expr_2 ';' loop_expr_3 ')' '{' func_body '}'"); }
#line 2317 "gen/x-grammar.c"
    break;

  case 96: /* for_token: TOK_FOR  */
#line 308 "src/x-grammar.y"
                        { flag_loop = 1; printTerminal("TOK_FOR"); }
#line 2323 "gen/x-grammar.c"
    break;

  case 97: /* loop_expr_1: decl_statement  */
#line 313 "src/x-grammar.y"
                            { printNonTerminal("decl_statement"); }
#line 2329 "gen/x-grammar.c"
    break;

  case 98: /* loop_expr_1: expr  */
#line 314 "src/x-grammar.y"
                            { printNonTerminal("expr"); }
#line 2335 "gen/x-grammar.c"
    break;

  case 99: /* loop_expr_1: assign_expr  */
#line 315 "src/x-grammar.y"
                            { printNonTerminal("assign_expr"); }
#line 2341 "gen/x-grammar.c"
    break;

  case 100: /* loop_expr_1: %empty  */
#line 316 "src/x-grammar.y"
                            { /* Ничего не пишем */ }
#line 2347 "gen/x-grammar.c"
    break;

  case 101: /* loop_expr_2: expr  */
#line 321 "src/x-grammar.y"
                { printNonTerminal("expr"); }
#line 2353 "gen/x-grammar.c"
    break;

  case 102: /* loop_expr_2: %empty  */
#line 322 "src/x-grammar.y"
                { /* Ничего не пишем */ }
#line 2359 "gen/x-grammar.c"
    break;

  case 103: /* loop_expr_3: expr  */
#line 327 "src/x-grammar.y"
                        { printNonTerminal("expr"); }
#line 2365 "gen/x-grammar.c"
    break;

  case 104: /* loop_expr_3: %empty  */
#line 328 "src/x-grammar.y"
                { /* Ничего не пишем */ }
#line 2371 "gen/x-grammar.c"
    break;

  case 105: /* call_expr: TOK_IDENT '(' arg_cons ')'  */
#line 333 "src/x-grammar.y"
                                { printNonTerminal("TOK_IDENT '(' arg_cons ')'"); }
#line 2377 "gen/x-grammar.c"
    break;

  case 106: /* return_expr: TOK_RET return_expr_tail  */
#line 338 "src/x-grammar.y"
                                        { printNonTerminal("TOK_RET return_expr_tail"); }
#line 2383 "gen/x-grammar.c"
    break;

  case 107: /* return_expr_tail: expr  */
#line 343 "src/x-grammar.y"
                        { printNonTerminal("expr"); }
#line 2389 "gen/x-grammar.c"
    break;

  case 108: /* return_expr_tail: %empty  */
#line 344 "src/x-grammar.y"
                        { /* Ничего не пишем */ }
#line 2395 "gen/x-grammar.c"
    break;

  case 109: /* assign_expr: TOK_IDENT '=' expr  */
#line 349 "src/x-grammar.y"
                                                                                                                        { controlDeclaratedVariables((yyvsp[-2].name)); printNonTerminal("TOK_IDENT '=' expr"); }
#line 2401 "gen/x-grammar.c"
    break;

  case 110: /* assign_expr: TOK_IDENT arr_index_token '=' expr  */
#line 350 "src/x-grammar.y"
                                                                                                        { controlDeclaratedVariables((yyvsp[-3].name)); printNonTerminal("TOK_IDENT arr_index_token '=' expr"); }
#line 2407 "gen/x-grammar.c"
    break;

  case 111: /* assign_expr: TOK_IDENT TOK_PRE_ASSIGN_OP expr  */
#line 351 "src/x-grammar.y"
                                                                                                        { controlDeclaratedVariables((yyvsp[-2].name)); printNonTerminal("TOK_IDENT TOK_PRE_ASSIGN_OP expr"); }
#line 2413 "gen/x-grammar.c"
    break;

  case 112: /* assign_expr: TOK_IDENT arr_index_token TOK_PRE_ASSIGN_OP expr  */
#line 352 "src/x-grammar.y"
                                                                                        { controlDeclaratedVariables((yyvsp[-3].name)); printNonTerminal("TOK_IDENT arr_index_token TOK_PRE_ASSIGN_OP expr"); }
#line 2419 "gen/x-grammar.c"
    break;

  case 113: /* assign_expr: TOK_IDENT TOK_DOT TOK_IDENT '=' expr  */
#line 354 "src/x-grammar.y"
                                                                                                        { controlDeclaratedVariables((yyvsp[-4].name)); printNonTerminal("TOK_IDENT TOK_DOT TOK_IDENT '=' expr"); }
#line 2425 "gen/x-grammar.c"
    break;

  case 114: /* assign_expr: TOK_IDENT TOK_DOT TOK_IDENT arr_index_token '=' expr  */
#line 355 "src/x-grammar.y"
                                                                                        { controlDeclaratedVariables((yyvsp[-5].name)); printNonTerminal("TOK_IDENT TOK_DOT TOK_IDENT arr_index_token '=' expr"); }
#line 2431 "gen/x-grammar.c"
    break;

  case 115: /* assign_expr: TOK_IDENT TOK_DOT TOK_IDENT TOK_PRE_ASSIGN_OP expr  */
#line 356 "src/x-grammar.y"
                                                                                        { controlDeclaratedVariables((yyvsp[-4].name)); printNonTerminal("TOK_IDENT TOK_DOT TOK_IDENT arr_index_token TOK_PRE_ASSIGN_OP expr"); }
#line 2437 "gen/x-grammar.c"
    break;

  case 116: /* assign_expr: TOK_IDENT TOK_DOT TOK_IDENT arr_index_token TOK_PRE_ASSIGN_OP expr  */
#line 357 "src/x-grammar.y"
                                                                        { controlDeclaratedVariables((yyvsp[-5].name)); printNonTerminal("TOK_IDENT TOK_DOT TOK_IDENT arr_index_token TOK_PRE_ASSIGN_OP expr"); }
#line 2443 "gen/x-grammar.c"
    break;

  case 117: /* arg_cons: expr  */
#line 362 "src/x-grammar.y"
                            { printNonTerminal("expr"); }
#line 2449 "gen/x-grammar.c"
    break;

  case 118: /* arg_cons: expr ',' arg_cons  */
#line 363 "src/x-grammar.y"
                            { printNonTerminal("expr ',' arg_cons"); }
#line 2455 "gen/x-grammar.c"
    break;

  case 119: /* arg_cons: %empty  */
#line 364 "src/x-grammar.y"
                            { /* Ничего не пишем */ }
#line 2461 "gen/x-grammar.c"
    break;

  case 120: /* expr: const_token  */
#line 369 "src/x-grammar.y"
                                                                        { printNonTerminal("const_token"); }
#line 2467 "gen/x-grammar.c"
    break;

  case 121: /* expr: TOK_SIZEOF '(' expr ')'  */
#line 370 "src/x-grammar.y"
                                                                                { printNonTerminal("TOK_SIZEOF '(' expr ')'"); }
#line 2473 "gen/x-grammar.c"
    break;

  case 122: /* expr: TOK_SIZEOF '(' type_token ')'  */
#line 371 "src/x-grammar.y"
                                                                        { printNonTerminal("TOK_SIZEOF '(' type_token ')'"); }
#line 2479 "gen/x-grammar.c"
    break;

  case 123: /* expr: '(' type_token ')' expr  */
#line 372 "src/x-grammar.y"
                                                                                { printNonTerminal("'(' type_token ')' expr"); }
#line 2485 "gen/x-grammar.c"
    break;

  case 124: /* expr: call_expr  */
#line 373 "src/x-grammar.y"
                                                                        { printNonTerminal("call_expr"); }
#line 2491 "gen/x-grammar.c"
    break;

  case 125: /* expr: TOK_NULL  */
#line 374 "src/x-grammar.y"
                                                                                                { printTerminal("TOK_NULL"); }
#line 2497 "gen/x-grammar.c"
    break;

  case 126: /* expr: TOK_IDENT  */
#line 375 "src/x-grammar.y"
                                                                        { controlDeclaratedVariables((yyvsp[0].name)); printNonTerminal("TOK_IDENT"); }
#line 2503 "gen/x-grammar.c"
    break;

  case 127: /* expr: '&' TOK_IDENT  */
#line 376 "src/x-grammar.y"
                                                                { controlDeclaratedVariables((yyvsp[0].name)); printNonTerminal("'&' TOK_IDENT"); }
#line 2509 "gen/x-grammar.c"
    break;

  case 128: /* expr: TOK_IDENT arr_index_token  */
#line 377 "src/x-grammar.y"
                                                                        { controlDeclaratedVariables((yyvsp[-1].name)); printNonTerminal("TOK_IDENT arr_index_token"); }
#line 2515 "gen/x-grammar.c"
    break;

  case 129: /* expr: '&' TOK_IDENT arr_index_token  */
#line 378 "src/x-grammar.y"
                                                                { controlDeclaratedVariables((yyvsp[-1].name)); printNonTerminal("'&' TOK_IDENT arr_index_token"); }
#line 2521 "gen/x-grammar.c"
    break;

  case 130: /* expr: TOK_IDENT TOK_DOT TOK_IDENT  */
#line 379 "src/x-grammar.y"
                                                                        { controlDeclaratedVariables((yyvsp[-2].name)); printNonTerminal("TOK_IDENT TOK_DOT TOK_IDENT"); }
#line 2527 "gen/x-grammar.c"
    break;

  case 131: /* expr: '&' TOK_IDENT TOK_DOT TOK_IDENT  */
#line 380 "src/x-grammar.y"
                                                                        { controlDeclaratedVariables((yyvsp[-2].name)); printNonTerminal("'&' TOK_IDENT TOK_DOT TOK_IDENT"); }
#line 2533 "gen/x-grammar.c"
    break;

  case 132: /* expr: TOK_IDENT TOK_DOT TOK_IDENT arr_index_token  */
#line 381 "src/x-grammar.y"
                                                        { controlDeclaratedVariables((yyvsp[-3].name)); printNonTerminal("TOK_IDENT TOK_DOT TOK_IDENT arr_index_token"); }
#line 2539 "gen/x-grammar.c"
    break;

  case 133: /* expr: '&' TOK_IDENT TOK_DOT TOK_IDENT arr_index_token  */
#line 382 "src/x-grammar.y"
                                                    { controlDeclaratedVariables((yyvsp[-3].name)); printNonTerminal("'&' TOK_IDENT TOK_DOT TOK_IDENT arr_index_token"); }
#line 2545 "gen/x-grammar.c"
    break;

  case 134: /* expr: '(' expr ')'  */
#line 383 "src/x-grammar.y"
                                                                        { printNonTerminal("'(' expr ')'"); }
#line 2551 "gen/x-grammar.c"
    break;

  case 135: /* expr: expr TOK_SHIFT_OP expr  */
#line 384 "src/x-grammar.y"
                                                                                { printNonTerminal("expr TOK_SHIFT_OP expr"); }
#line 2557 "gen/x-grammar.c"
    break;

  case 136: /* expr: expr TOK_BIT_OP expr  */
#line 385 "src/x-grammar.y"
                                                                                { printNonTerminal("expr TOK_BIT_OP expr"); }
#line 2563 "gen/x-grammar.c"
    break;

  case 137: /* expr: expr '&' expr  */
#line 386 "src/x-grammar.y"
                                                                                        { printNonTerminal("expr '&' expr"); }
#line 2569 "gen/x-grammar.c"
    break;

  case 138: /* expr: expr TOK_INC_DEC  */
#line 387 "src/x-grammar.y"
                                                                                        { printNonTerminal("expr TOK_INC_DEC"); }
#line 2575 "gen/x-grammar.c"
    break;

  case 139: /* expr: TOK_INC_DEC expr  */
#line 388 "src/x-grammar.y"
                                                                                        { printNonTerminal("TOK_INC_DEC expr"); }
#line 2581 "gen/x-grammar.c"
    break;

  case 140: /* expr: expr '+' expr  */
#line 389 "src/x-grammar.y"
                                                                        { printNonTerminal("expr '+' expr"); }
#line 2587 "gen/x-grammar.c"
    break;

  case 141: /* expr: expr '-' expr  */
#line 390 "src/x-grammar.y"
                                                                        { printNonTerminal("expr '-' expr"); }
#line 2593 "gen/x-grammar.c"
    break;

  case 142: /* expr: expr '*' expr  */
#line 391 "src/x-grammar.y"
                                                                        { printNonTerminal("expr '*' expr"); }
#line 2599 "gen/x-grammar.c"
    break;

  case 143: /* expr: expr '/' expr  */
#line 392 "src/x-grammar.y"
                                                                        { printNonTerminal("expr '/' expr"); }
#line 2605 "gen/x-grammar.c"
    break;

  case 144: /* expr: expr '%' expr  */
#line 393 "src/x-grammar.y"
                                                                        { printNonTerminal("expr ' ' expr"); }
#line 2611 "gen/x-grammar.c"
    break;

  case 145: /* expr: expr '<' expr  */
#line 394 "src/x-grammar.y"
                                                                        { printNonTerminal("expr '<' expr"); }
#line 2617 "gen/x-grammar.c"
    break;

  case 146: /* expr: expr '>' expr  */
#line 395 "src/x-grammar.y"
                                                                        { printNonTerminal("expr '>' expr"); }
#line 2623 "gen/x-grammar.c"
    break;

  case 147: /* expr: expr TOK_LOGIC expr  */
#line 396 "src/x-grammar.y"
                                                                        { printNonTerminal("expr TOK_LOGIC expr"); }
#line 2629 "gen/x-grammar.c"
    break;

  case 148: /* expr: expr TOK_COMPARE expr  */
#line 397 "src/x-grammar.y"
                                                                        { printNonTerminal("expr TOK_COMPARE expr"); }
#line 2635 "gen/x-grammar.c"
    break;

  case 149: /* expr: '-' expr  */
#line 398 "src/x-grammar.y"
                                                                        { printNonTerminal("'-' expr  prec TOK_UMIN"); }
#line 2641 "gen/x-grammar.c"
    break;

  case 150: /* expr: '!' expr  */
#line 399 "src/x-grammar.y"
                                                                        { printNonTerminal("'!' expr  prec TOK_NOT"); }
#line 2647 "gen/x-grammar.c"
    break;

  case 151: /* type_token: TOK_TYPE_INT ident_ref_modifier  */
#line 404 "src/x-grammar.y"
                                        { printNonTerminal("TOK_TYPE_INT  ident_ref_modifier"); }
#line 2653 "gen/x-grammar.c"
    break;

  case 152: /* type_token: TOK_TYPE_CHAR ident_ref_modifier  */
#line 405 "src/x-grammar.y"
                                        { printNonTerminal("TOK_TYPE_CHAR  ident_ref_modifier"); }
#line 2659 "gen/x-grammar.c"
    break;

  case 153: /* type_token: TOK_TYPE_FLOAT ident_ref_modifier  */
#line 406 "src/x-grammar.y"
                                        { printNonTerminal("TOK_TYPE_FLOAT  ident_ref_modifier"); }
#line 2665 "gen/x-grammar.c"
    break;

  case 154: /* ident_ref_modifier: '*' ident_ref_modifier  */
#line 411 "src/x-grammar.y"
                                {  printNonTerminal(" '*'   ident_ref_modifier"); }
#line 2671 "gen/x-grammar.c"
    break;

  case 155: /* ident_ref_modifier: %empty  */
#line 412 "src/x-grammar.y"
                                                { /* Ничего не пишем */ }
#line 2677 "gen/x-grammar.c"
    break;

  case 156: /* arr_index_token: '[' expr ']' arr_index_token  */
#line 417 "src/x-grammar.y"
                                                { printNonTerminal("'[' expr ']'  arr_index_token"); }
#line 2683 "gen/x-grammar.c"
    break;

  case 157: /* arr_index_token: '[' expr ']'  */
#line 418 "src/x-grammar.y"
                                                { printNonTerminal("'[' expr ']'"); }
#line 2689 "gen/x-grammar.c"
    break;

  case 158: /* arr_decl_token: '[' ']' arr_decl_token  */
#line 423 "src/x-grammar.y"
                                                { printNonTerminal("'[' ']' arr_decl_token"); }
#line 2695 "gen/x-grammar.c"
    break;

  case 159: /* arr_decl_token: '[' ']'  */
#line 424 "src/x-grammar.y"
                                                                { printNonTerminal("'[' ']'"); }
#line 2701 "gen/x-grammar.c"
    break;

  case 160: /* const_token: TOK_INT  */
#line 429 "src/x-grammar.y"
                { printTerminal("TOK_INT"); }
#line 2707 "gen/x-grammar.c"
    break;

  case 161: /* const_token: TOK_CHAR  */
#line 430 "src/x-grammar.y"
                { printTerminal("TOK_CHAR"); }
#line 2713 "gen/x-grammar.c"
    break;

  case 162: /* const_token: TOK_FLOAT  */
#line 431 "src/x-grammar.y"
                { printTerminal("TOK_FLOAT"); }
#line 2719 "gen/x-grammar.c"
    break;

  case 163: /* const_token: TOK_STRING  */
#line 432 "src/x-grammar.y"
                { printTerminal("TOK_STRING"); }
#line 2725 "gen/x-grammar.c"
    break;


#line 2729 "gen/x-grammar.c"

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

#line 435 "src/x-grammar.y"


/**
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

static void printNonTerminal(const char * tokName)
{
    printf("<%s>\n", tokName);
}

void checkNewDeclaration(const char * identificator)
{
	checkVariables(local_vars, &count_local_vars, identificator); /* Заносим переменную локально (если мы сейчас не в функции, то ниже обнулится */
	
	if (!flag_local_var) /* Т.е. это не в локальной функции - будет глобальная видимость переменных */
	{
		checkVariables(global_vars, &count_global_vars, identificator);
		free_local_vars();
	}
}

void checkVariables(char variables[MAX_COUNT][MAX_NAME], int* count, const char * identificator)
{
	for (int i = 0; i < *count; ++i)
	{
		if (!strcmp(variables[i], identificator))
		{
			yyerror("Duplication of variable");
		}
	}

	strcpy(variables[*count], identificator);
	++(*count);
}

void free_local_vars()
{
	memset(local_vars, 0, sizeof(local_vars));
	count_local_vars = 0;
}
 
void controlDeclaratedVariables(const char * identificator)
{
	for (int i = 0; i < count_local_vars; ++i)
	{
		if (!strcmp(local_vars[i], identificator)) /* Если такая переменная уже была объявлена локально, то все окей */
		{
			return;
		}
	}	
	for (int i = 0; i < count_global_vars; ++i)
	{
		if (!strcmp(global_vars[i], identificator)) /* Если такая переменная уже была объявлена глобально, то все окей */
		{
			return;
		}
	}	
	yyerror("Undeclared variable");
}

void newConstructionNameCheck(const char * identificator)
{
	if (flag_struct) {
		checkVariables(struct_construct, &count_struct, identificator);	/* Смотрим на то, является ли это структурой */
	}		
	else if (flag_union) {
		checkVariables(union_construct, &count_union, identificator);	/* Смотрим на то, является ли это объединением */
	}			
}

void controlConstructionName(const char * identificator)
{
	for (int i = 0; i < count_struct; ++i)
	{
		if (!strcmp(struct_construct[i], identificator)) /* Если такая структура уже объявлена, то все окей */
		{
			return;
		}
	}	
	for (int i = 0; i < count_union; ++i)
	{
		if (!strcmp(union_construct[i], identificator)) /* Если такое объединение уже объявлено, то все окей */
		{
			return;
		}
	}	
	yyerror("Undeclared construction name");
}
