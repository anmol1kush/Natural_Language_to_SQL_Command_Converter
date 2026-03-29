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
#line 2 "parser.y"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>


extern int  yylex(void);
extern int  yylineno;
extern char *yytext;


void yyerror(const char *msg) {
    fprintf(stderr, "\n[PARSE ERROR] Line %d: %s\n"
                    "  near token: '%s'\n\n", yylineno, msg, yytext);
}


char *concat(const char *a, const char *sep, const char *b) {
    size_t n = strlen(a) + strlen(sep) + strlen(b) + 1;
    char  *r = malloc(n);
    snprintf(r, n, "%s%s%s", a, sep, b);
    return r;
}


char *sql_value(const char *v) {
   
    char *end;
    strtod(v, &end);
    if (*end == '\0' && end != v) return strdup(v);   /* numeric */
   
    if (v[0] == '\'' || v[0] == '"') return strdup(v);
    size_t n = strlen(v) + 3;
    char  *r = malloc(n);
    snprintf(r, n, "'%s'", v);
    return r;
}

#line 110 "parser.tab.c"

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

#include "parser.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_PLEASE = 3,                     /* PLEASE  */
  YYSYMBOL_SHOW_VERB = 4,                  /* SHOW_VERB  */
  YYSYMBOL_UPDATE_VERB = 5,                /* UPDATE_VERB  */
  YYSYMBOL_DELETE_VERB = 6,                /* DELETE_VERB  */
  YYSYMBOL_INSERT_VERB = 7,                /* INSERT_VERB  */
  YYSYMBOL_COUNT_VERB = 8,                 /* COUNT_VERB  */
  YYSYMBOL_ALL = 9,                        /* ALL  */
  YYSYMBOL_ALL_INFO = 10,                  /* ALL_INFO  */
  YYSYMBOL_WHERE = 11,                     /* WHERE  */
  YYSYMBOL_AND = 12,                       /* AND  */
  YYSYMBOL_OR = 13,                        /* OR  */
  YYSYMBOL_OF = 14,                        /* OF  */
  YYSYMBOL_FROM_PREP = 15,                 /* FROM_PREP  */
  YYSYMBOL_INTO = 16,                      /* INTO  */
  YYSYMBOL_TO = 17,                        /* TO  */
  YYSYMBOL_SET_KW = 18,                    /* SET_KW  */
  YYSYMBOL_VALUES_KW = 19,                 /* VALUES_KW  */
  YYSYMBOL_ORDER_BY = 20,                  /* ORDER_BY  */
  YYSYMBOL_ASC_KW = 21,                    /* ASC_KW  */
  YYSYMBOL_DESC_KW = 22,                   /* DESC_KW  */
  YYSYMBOL_LIMIT_KW = 23,                  /* LIMIT_KW  */
  YYSYMBOL_COMMA = 24,                     /* COMMA  */
  YYSYMBOL_SEMICOLON = 25,                 /* SEMICOLON  */
  YYSYMBOL_LPAREN = 26,                    /* LPAREN  */
  YYSYMBOL_RPAREN = 27,                    /* RPAREN  */
  YYSYMBOL_OP = 28,                        /* OP  */
  YYSYMBOL_TABLE_NAME = 29,                /* TABLE_NAME  */
  YYSYMBOL_COL_NAME = 30,                  /* COL_NAME  */
  YYSYMBOL_NUMBER = 31,                    /* NUMBER  */
  YYSYMBOL_QUOTED_STR = 32,                /* QUOTED_STR  */
  YYSYMBOL_IDENTIFIER = 33,                /* IDENTIFIER  */
  YYSYMBOL_YYACCEPT = 34,                  /* $accept  */
  YYSYMBOL_program = 35,                   /* program  */
  YYSYMBOL_query = 36,                     /* query  */
  YYSYMBOL_query_body = 37,                /* query_body  */
  YYSYMBOL_select_stmt = 38,               /* select_stmt  */
  YYSYMBOL_from_clause = 39,               /* from_clause  */
  YYSYMBOL_table_ref = 40,                 /* table_ref  */
  YYSYMBOL_col_list = 41,                  /* col_list  */
  YYSYMBOL_col_item = 42,                  /* col_item  */
  YYSYMBOL_where_clause = 43,              /* where_clause  */
  YYSYMBOL_cond_list = 44,                 /* cond_list  */
  YYSYMBOL_condition = 45,                 /* condition  */
  YYSYMBOL_value = 46,                     /* value  */
  YYSYMBOL_order_clause = 47,              /* order_clause  */
  YYSYMBOL_limit_clause = 48,              /* limit_clause  */
  YYSYMBOL_update_stmt = 49,               /* update_stmt  */
  YYSYMBOL_set_list = 50,                  /* set_list  */
  YYSYMBOL_set_item = 51,                  /* set_item  */
  YYSYMBOL_delete_stmt = 52,               /* delete_stmt  */
  YYSYMBOL_insert_stmt = 53,               /* insert_stmt  */
  YYSYMBOL_insert_cols = 54,               /* insert_cols  */
  YYSYMBOL_insert_vals = 55,               /* insert_vals  */
  YYSYMBOL_count_stmt = 56                 /* count_stmt  */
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
typedef yytype_int8 yy_state_t;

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
#define YYFINAL  37
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   135

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  34
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  23
/* YYNRULES -- Number of rules.  */
#define YYNRULES  67
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  120

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   288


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
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    86,    86,    87,    92,    93,    97,    98,    99,   100,
     101,   108,   115,   122,   130,   137,   145,   154,   164,   172,
     181,   193,   194,   195,   196,   197,   198,   202,   203,   208,
     209,   210,   214,   215,   222,   227,   228,   229,   234,   243,
     244,   245,   246,   251,   252,   253,   257,   262,   269,   278,
     288,   298,   299,   303,   304,   305,   310,   317,   327,   336,
     346,   347,   351,   352,   357,   363,   369,   376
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
  "\"end of file\"", "error", "\"invalid token\"", "PLEASE", "SHOW_VERB",
  "UPDATE_VERB", "DELETE_VERB", "INSERT_VERB", "COUNT_VERB", "ALL",
  "ALL_INFO", "WHERE", "AND", "OR", "OF", "FROM_PREP", "INTO", "TO",
  "SET_KW", "VALUES_KW", "ORDER_BY", "ASC_KW", "DESC_KW", "LIMIT_KW",
  "COMMA", "SEMICOLON", "LPAREN", "RPAREN", "OP", "TABLE_NAME", "COL_NAME",
  "NUMBER", "QUOTED_STR", "IDENTIFIER", "$accept", "program", "query",
  "query_body", "select_stmt", "from_clause", "table_ref", "col_list",
  "col_item", "where_clause", "cond_list", "condition", "value",
  "order_clause", "limit_clause", "update_stmt", "set_list", "set_item",
  "delete_stmt", "insert_stmt", "insert_cols", "insert_vals", "count_stmt", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-45)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-29)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int8 yypact[] =
{
     104,   109,    47,   -14,    -5,    67,    37,    14,    22,   -45,
     -45,   -45,   -45,   -45,   -45,   -45,    49,    49,   -45,   -45,
      49,     1,   -45,    23,    43,    70,   -12,   -45,    84,   -12,
      35,    49,    -7,    20,   -45,   -45,    49,   -45,   -45,   -12,
      83,    84,    83,    35,    35,    35,   -12,    84,    35,   -45,
      73,    57,   -45,    98,    84,   112,   -12,   -45,   -12,   -45,
     -45,   -45,    35,   -45,   -45,   -45,    56,   -45,   -45,   -45,
      84,   107,   -45,    97,   -45,    19,    35,    88,    88,   -45,
     -45,   -45,   -45,   -45,    35,   -45,   -45,   -45,    76,    95,
     -45,   -45,   -45,    88,    88,    35,    35,   103,   101,   -45,
     -45,   -45,   -45,   -45,   -45,    84,   -45,   -45,   -45,    35,
     110,   -45,   -45,   105,    88,   106,   108,    88,   -45,   -45
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,     0,     0,     0,     0,     0,     0,     0,     3,     5,
       6,     7,     8,     9,    10,     4,     0,     0,    32,    33,
       0,    29,    27,    33,     0,     0,     0,    28,     0,     0,
       0,     0,     0,     0,    65,    26,     0,     1,     2,     0,
      12,    11,    13,     0,     0,     0,     0,     0,     0,    56,
       0,     0,    59,    51,    64,    25,     0,    21,     0,    22,
      66,    25,     0,    15,    18,    14,    16,    19,    31,    30,
      47,     0,    57,     0,    34,    35,     0,     0,     0,    42,
      39,    40,    41,    55,     0,    67,    23,    24,    43,     0,
      17,    20,    48,     0,     0,     0,     0,    60,     0,    54,
      53,    52,    44,    45,    46,    50,    38,    36,    37,     0,
       0,    49,    61,     0,     0,    62,     0,     0,    58,    63
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
     -45,   -45,   -45,   131,   -45,    55,     4,    58,    -3,   -36,
       9,   -45,   -39,   -22,   -45,   -45,   -44,   -45,   -45,   -45,
      24,    17,   -45
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int8 yydefgoto[] =
{
       0,     7,     8,     9,    10,    34,    35,    20,    21,    49,
      74,    75,   115,    64,    91,    11,    52,    53,    12,    13,
      98,   116,    14
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int8 yytable[] =
{
      25,    70,    56,    36,    63,    65,    66,    24,    28,    30,
      26,    72,    83,    43,    37,    22,    18,    22,    85,    23,
      67,    27,    22,   -28,    22,    44,    27,    51,    27,    58,
      47,    95,    96,    50,    92,    55,    57,    59,    99,   100,
     101,   -28,    51,    61,    90,    73,    31,    38,   -28,    22,
      71,    32,    33,    27,   105,   106,    16,    17,    39,    88,
      86,    45,    87,    32,    33,    18,    22,    18,    19,   111,
      23,    40,    41,    97,    77,    42,    62,    18,    22,    89,
      19,    51,    27,    29,    46,    78,    54,    79,    80,    81,
      82,    60,    73,    73,    48,    48,    22,   102,   103,    76,
      27,    68,    69,    62,   107,   108,    97,     1,     2,     3,
       4,     5,     6,     2,     3,     4,     5,     6,    79,    80,
      81,    82,    84,   -26,    93,    94,   104,   109,   110,   113,
     117,   114,    15,   112,   119,   118
};

static const yytype_int8 yycheck[] =
{
       3,    45,     9,     6,    40,    41,    42,     3,     4,     5,
      15,    47,    51,    12,     0,    29,    30,    29,    54,    33,
      42,    33,    29,     0,    29,    24,    33,    30,    33,     9,
      26,    12,    13,    29,    70,    31,    32,    33,    77,    78,
      84,    18,    45,    39,    66,    48,     9,    25,    25,    29,
      46,    14,    15,    33,    93,    94,     9,    10,     9,    62,
      56,    18,    58,    14,    15,    30,    29,    30,    33,   105,
      33,    16,    17,    76,    17,    20,    20,    30,    29,    23,
      33,    84,    33,    16,    14,    28,    31,    30,    31,    32,
      33,    36,    95,    96,    11,    11,    29,    21,    22,    26,
      33,    43,    44,    20,    95,    96,   109,     3,     4,     5,
       6,     7,     8,     4,     5,     6,     7,     8,    30,    31,
      32,    33,    24,    11,    17,    28,    31,    24,    27,    19,
      24,    26,     1,   109,   117,    27
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     3,     4,     5,     6,     7,     8,    35,    36,    37,
      38,    49,    52,    53,    56,    37,     9,    10,    30,    33,
      41,    42,    29,    33,    40,    42,    15,    33,    40,    16,
      40,     9,    14,    15,    39,    40,    42,     0,    25,     9,
      39,    39,    39,    12,    24,    18,    14,    40,    11,    43,
      40,    42,    50,    51,    39,    40,     9,    40,     9,    40,
      39,    40,    20,    43,    47,    43,    43,    47,    41,    41,
      50,    40,    43,    42,    44,    45,    26,    17,    28,    30,
      31,    32,    33,    46,    24,    43,    40,    40,    42,    23,
      47,    48,    43,    17,    28,    12,    13,    42,    54,    46,
      46,    50,    21,    22,    31,    46,    46,    44,    44,    24,
      27,    43,    54,    19,    26,    46,    55,    24,    27,    55
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    34,    35,    35,    36,    36,    37,    37,    37,    37,
      37,    38,    38,    38,    38,    38,    38,    38,    38,    38,
      38,    39,    39,    39,    39,    39,    39,    40,    40,    41,
      41,    41,    42,    42,    43,    44,    44,    44,    45,    46,
      46,    46,    46,    47,    47,    47,    48,    49,    49,    49,
      49,    50,    50,    51,    51,    51,    52,    52,    53,    53,
      54,    54,    55,    55,    56,    56,    56,    56
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     2,     1,     2,     1,     1,     1,     1,     1,
       1,     3,     3,     3,     4,     4,     4,     5,     4,     4,
       5,     2,     2,     3,     3,     2,     1,     1,     1,     1,
       3,     3,     1,     1,     2,     1,     3,     3,     3,     1,
       1,     1,     1,     2,     3,     3,     2,     4,     5,     7,
       6,     1,     3,     3,     3,     2,     3,     4,    10,     3,
       1,     3,     1,     3,     3,     2,     3,     4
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




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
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
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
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
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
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
                       &yyvsp[(yyi + 1) - (yynrhs)]);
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
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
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

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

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
#  undef YYSTACK_RELOCATE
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
  case 2: /* program: query SEMICOLON  */
#line 86 "parser.y"
                        { printf("\n╔══ GENERATED SQL ══╗\n%s;\n╚══════════════════╝\n\n", (yyvsp[-1].str)); free((yyvsp[-1].str)); }
#line 1231 "parser.tab.c"
    break;

  case 3: /* program: query  */
#line 87 "parser.y"
                        { printf("\n╔══ GENERATED SQL ══╗\n%s;\n╚══════════════════╝\n\n", (yyvsp[0].str)); free((yyvsp[0].str)); }
#line 1237 "parser.tab.c"
    break;

  case 4: /* query: PLEASE query_body  */
#line 92 "parser.y"
                            { (yyval.str) = (yyvsp[0].str); }
#line 1243 "parser.tab.c"
    break;

  case 5: /* query: query_body  */
#line 93 "parser.y"
                            { (yyval.str) = (yyvsp[0].str); }
#line 1249 "parser.tab.c"
    break;

  case 6: /* query_body: select_stmt  */
#line 97 "parser.y"
                    { (yyval.str) = (yyvsp[0].str); }
#line 1255 "parser.tab.c"
    break;

  case 7: /* query_body: update_stmt  */
#line 98 "parser.y"
                    { (yyval.str) = (yyvsp[0].str); }
#line 1261 "parser.tab.c"
    break;

  case 8: /* query_body: delete_stmt  */
#line 99 "parser.y"
                    { (yyval.str) = (yyvsp[0].str); }
#line 1267 "parser.tab.c"
    break;

  case 9: /* query_body: insert_stmt  */
#line 100 "parser.y"
                    { (yyval.str) = (yyvsp[0].str); }
#line 1273 "parser.tab.c"
    break;

  case 10: /* query_body: count_stmt  */
#line 101 "parser.y"
                    { (yyval.str) = (yyvsp[0].str); }
#line 1279 "parser.tab.c"
    break;

  case 11: /* select_stmt: SHOW_VERB ALL_INFO from_clause  */
#line 109 "parser.y"
        {
            (yyval.str) = concat("SELECT * FROM ", "", (yyvsp[0].str));
            free((yyvsp[0].str));
        }
#line 1288 "parser.tab.c"
    break;

  case 12: /* select_stmt: SHOW_VERB ALL from_clause  */
#line 116 "parser.y"
        {
            (yyval.str) = concat("SELECT * FROM ", "", (yyvsp[0].str));
            free((yyvsp[0].str));
        }
#line 1297 "parser.tab.c"
    break;

  case 13: /* select_stmt: SHOW_VERB col_list from_clause  */
#line 123 "parser.y"
        {
            char *tmp = concat("SELECT ", "", (yyvsp[-1].str));
            (yyval.str) = concat(tmp, " FROM ", (yyvsp[0].str));
            free((yyvsp[-1].str)); free((yyvsp[0].str)); free(tmp);
        }
#line 1307 "parser.tab.c"
    break;

  case 14: /* select_stmt: SHOW_VERB ALL_INFO from_clause where_clause  */
#line 131 "parser.y"
        {
            char *base = concat("SELECT * FROM ", "", (yyvsp[-1].str));
            (yyval.str) = concat(base, " ", (yyvsp[0].str));
            free((yyvsp[-1].str)); free((yyvsp[0].str)); free(base);
        }
#line 1317 "parser.tab.c"
    break;

  case 15: /* select_stmt: SHOW_VERB ALL from_clause where_clause  */
#line 138 "parser.y"
        {
            char *base = concat("SELECT * FROM ", "", (yyvsp[-1].str));
            (yyval.str) = concat(base, " ", (yyvsp[0].str));
            free((yyvsp[-1].str)); free((yyvsp[0].str)); free(base);
        }
#line 1327 "parser.tab.c"
    break;

  case 16: /* select_stmt: SHOW_VERB col_list from_clause where_clause  */
#line 146 "parser.y"
        {
            char *sel  = concat("SELECT ", "", (yyvsp[-2].str));
            char *base = concat(sel, " FROM ", (yyvsp[-1].str));
            (yyval.str) = concat(base, " ", (yyvsp[0].str));
            free((yyvsp[-2].str)); free((yyvsp[-1].str)); free((yyvsp[0].str)); free(sel); free(base);
        }
#line 1338 "parser.tab.c"
    break;

  case 17: /* select_stmt: SHOW_VERB col_list from_clause where_clause order_clause  */
#line 155 "parser.y"
        {
            char *sel  = concat("SELECT ", "", (yyvsp[-3].str));
            char *base = concat(sel, " FROM ", (yyvsp[-2].str));
            char *wher = concat(base, " ", (yyvsp[-1].str));
            (yyval.str) = concat(wher, " ", (yyvsp[0].str));
            free((yyvsp[-3].str));free((yyvsp[-2].str));free((yyvsp[-1].str));free((yyvsp[0].str));free(sel);free(base);free(wher);
        }
#line 1350 "parser.tab.c"
    break;

  case 18: /* select_stmt: SHOW_VERB ALL from_clause order_clause  */
#line 165 "parser.y"
        {
            char *base = concat("SELECT * FROM ", "", (yyvsp[-1].str));
            (yyval.str) = concat(base, " ", (yyvsp[0].str));
            free((yyvsp[-1].str)); free((yyvsp[0].str)); free(base);
        }
#line 1360 "parser.tab.c"
    break;

  case 19: /* select_stmt: SHOW_VERB col_list from_clause order_clause  */
#line 173 "parser.y"
        {
            char *sel  = concat("SELECT ", "", (yyvsp[-2].str));
            char *base = concat(sel, " FROM ", (yyvsp[-1].str));
            (yyval.str) = concat(base, " ", (yyvsp[0].str));
            free((yyvsp[-2].str));free((yyvsp[-1].str));free((yyvsp[0].str));free(sel);free(base);
        }
#line 1371 "parser.tab.c"
    break;

  case 20: /* select_stmt: SHOW_VERB col_list from_clause where_clause limit_clause  */
#line 182 "parser.y"
        {
            char *sel  = concat("SELECT ", "", (yyvsp[-3].str));
            char *base = concat(sel, " FROM ", (yyvsp[-2].str));
            char *wher = concat(base, " ", (yyvsp[-1].str));
            (yyval.str) = concat(wher, " ", (yyvsp[0].str));
            free((yyvsp[-3].str));free((yyvsp[-2].str));free((yyvsp[-1].str));free((yyvsp[0].str));free(sel);free(base);free(wher);
        }
#line 1383 "parser.tab.c"
    break;

  case 21: /* from_clause: OF table_ref  */
#line 193 "parser.y"
                              { (yyval.str) = (yyvsp[0].str); }
#line 1389 "parser.tab.c"
    break;

  case 22: /* from_clause: FROM_PREP table_ref  */
#line 194 "parser.y"
                              { (yyval.str) = (yyvsp[0].str); }
#line 1395 "parser.tab.c"
    break;

  case 23: /* from_clause: OF ALL table_ref  */
#line 195 "parser.y"
                              { (yyval.str) = (yyvsp[0].str); }
#line 1401 "parser.tab.c"
    break;

  case 24: /* from_clause: FROM_PREP ALL table_ref  */
#line 196 "parser.y"
                              { (yyval.str) = (yyvsp[0].str); }
#line 1407 "parser.tab.c"
    break;

  case 25: /* from_clause: ALL table_ref  */
#line 197 "parser.y"
                              { (yyval.str) = (yyvsp[0].str); }
#line 1413 "parser.tab.c"
    break;

  case 26: /* from_clause: table_ref  */
#line 198 "parser.y"
                              { (yyval.str) = (yyvsp[0].str); }
#line 1419 "parser.tab.c"
    break;

  case 27: /* table_ref: TABLE_NAME  */
#line 202 "parser.y"
                    { (yyval.str) = (yyvsp[0].str); }
#line 1425 "parser.tab.c"
    break;

  case 28: /* table_ref: IDENTIFIER  */
#line 203 "parser.y"
                    { (yyval.str) = (yyvsp[0].str); }
#line 1431 "parser.tab.c"
    break;

  case 29: /* col_list: col_item  */
#line 208 "parser.y"
                                    { (yyval.str) = (yyvsp[0].str); }
#line 1437 "parser.tab.c"
    break;

  case 30: /* col_list: col_item COMMA col_list  */
#line 209 "parser.y"
                                    { (yyval.str) = concat((yyvsp[-2].str), ", ", (yyvsp[0].str)); free((yyvsp[-2].str)); free((yyvsp[0].str)); }
#line 1443 "parser.tab.c"
    break;

  case 31: /* col_list: col_item AND col_list  */
#line 210 "parser.y"
                                    { (yyval.str) = concat((yyvsp[-2].str), ", ", (yyvsp[0].str)); free((yyvsp[-2].str)); free((yyvsp[0].str)); }
#line 1449 "parser.tab.c"
    break;

  case 32: /* col_item: COL_NAME  */
#line 214 "parser.y"
                    { (yyval.str) = (yyvsp[0].str); }
#line 1455 "parser.tab.c"
    break;

  case 33: /* col_item: IDENTIFIER  */
#line 215 "parser.y"
                    { (yyval.str) = (yyvsp[0].str); }
#line 1461 "parser.tab.c"
    break;

  case 34: /* where_clause: WHERE cond_list  */
#line 222 "parser.y"
                        { (yyval.str) = concat("WHERE ", "", (yyvsp[0].str)); free((yyvsp[0].str)); }
#line 1467 "parser.tab.c"
    break;

  case 35: /* cond_list: condition  */
#line 227 "parser.y"
                                        { (yyval.str) = (yyvsp[0].str); }
#line 1473 "parser.tab.c"
    break;

  case 36: /* cond_list: condition AND cond_list  */
#line 228 "parser.y"
                                        { (yyval.str) = concat((yyvsp[-2].str), " AND ", (yyvsp[0].str)); free((yyvsp[-2].str)); free((yyvsp[0].str)); }
#line 1479 "parser.tab.c"
    break;

  case 37: /* cond_list: condition OR cond_list  */
#line 229 "parser.y"
                                        { (yyval.str) = concat((yyvsp[-2].str), " OR ",  (yyvsp[0].str)); free((yyvsp[-2].str)); free((yyvsp[0].str)); }
#line 1485 "parser.tab.c"
    break;

  case 38: /* condition: col_item OP value  */
#line 235 "parser.y"
        {
            /* SDT Action: build "col op val" fragment */
            (yyval.str) = concat((yyvsp[-2].str), concat(" ", (yyvsp[-1].str), " "), (yyvsp[0].str));
            free((yyvsp[-2].str)); free((yyvsp[-1].str)); free((yyvsp[0].str));
        }
#line 1495 "parser.tab.c"
    break;

  case 39: /* value: NUMBER  */
#line 243 "parser.y"
                    { (yyval.str) = (yyvsp[0].str); }
#line 1501 "parser.tab.c"
    break;

  case 40: /* value: QUOTED_STR  */
#line 244 "parser.y"
                    { (yyval.str) = sql_value((yyvsp[0].str)); free((yyvsp[0].str)); }
#line 1507 "parser.tab.c"
    break;

  case 41: /* value: IDENTIFIER  */
#line 245 "parser.y"
                    { (yyval.str) = sql_value((yyvsp[0].str)); free((yyvsp[0].str)); }
#line 1513 "parser.tab.c"
    break;

  case 42: /* value: COL_NAME  */
#line 246 "parser.y"
                    { (yyval.str) = (yyvsp[0].str); }
#line 1519 "parser.tab.c"
    break;

  case 43: /* order_clause: ORDER_BY col_item  */
#line 251 "parser.y"
                                    { (yyval.str) = concat("ORDER BY ", (yyvsp[0].str), " ASC"); free((yyvsp[0].str)); }
#line 1525 "parser.tab.c"
    break;

  case 44: /* order_clause: ORDER_BY col_item ASC_KW  */
#line 252 "parser.y"
                                    { (yyval.str) = concat("ORDER BY ", (yyvsp[-1].str), " ASC"); free((yyvsp[-1].str)); }
#line 1531 "parser.tab.c"
    break;

  case 45: /* order_clause: ORDER_BY col_item DESC_KW  */
#line 253 "parser.y"
                                    { (yyval.str) = concat("ORDER BY ", (yyvsp[-1].str), " DESC"); free((yyvsp[-1].str)); }
#line 1537 "parser.tab.c"
    break;

  case 46: /* limit_clause: LIMIT_KW NUMBER  */
#line 257 "parser.y"
                        { (yyval.str) = concat("LIMIT ", (yyvsp[0].str), ""); free((yyvsp[0].str)); }
#line 1543 "parser.tab.c"
    break;

  case 47: /* update_stmt: UPDATE_VERB table_ref SET_KW set_list  */
#line 263 "parser.y"
        {
            char *tmp = concat("UPDATE ", (yyvsp[-2].str), " SET ");
            (yyval.str) = concat(tmp, "", (yyvsp[0].str));
            free((yyvsp[-2].str)); free((yyvsp[0].str)); free(tmp);
        }
#line 1553 "parser.tab.c"
    break;

  case 48: /* update_stmt: UPDATE_VERB table_ref SET_KW set_list where_clause  */
#line 270 "parser.y"
        {
            char *tmp  = concat("UPDATE ", (yyvsp[-3].str), " SET ");
            char *base = concat(tmp, "", (yyvsp[-1].str));
            (yyval.str) = concat(base, " ", (yyvsp[0].str));
            free((yyvsp[-3].str));free((yyvsp[-1].str));free((yyvsp[0].str));free(tmp);free(base);
        }
#line 1564 "parser.tab.c"
    break;

  case 49: /* update_stmt: UPDATE_VERB col_item OF table_ref TO value where_clause  */
#line 279 "parser.y"
        {
            char *set_part = concat((yyvsp[-5].str), " = ", (yyvsp[-1].str));
            char *tmp      = concat("UPDATE ", (yyvsp[-3].str), " SET ");
            char *base     = concat(tmp, set_part, "");
            (yyval.str) = concat(base, " ", (yyvsp[0].str));
            free((yyvsp[-5].str));free((yyvsp[-3].str));free((yyvsp[-1].str));free((yyvsp[0].str));
            free(set_part);free(tmp);free(base);
        }
#line 1577 "parser.tab.c"
    break;

  case 50: /* update_stmt: UPDATE_VERB col_item OF table_ref TO value  */
#line 289 "parser.y"
        {
            char *set_part = concat((yyvsp[-4].str), " = ", (yyvsp[0].str));
            char *tmp      = concat("UPDATE ", (yyvsp[-2].str), " SET ");
            (yyval.str) = concat(tmp, set_part, "");
            free((yyvsp[-4].str));free((yyvsp[-2].str));free((yyvsp[0].str));free(set_part);free(tmp);
        }
#line 1588 "parser.tab.c"
    break;

  case 51: /* set_list: set_item  */
#line 298 "parser.y"
                                    { (yyval.str) = (yyvsp[0].str); }
#line 1594 "parser.tab.c"
    break;

  case 52: /* set_list: set_item COMMA set_list  */
#line 299 "parser.y"
                                    { (yyval.str) = concat((yyvsp[-2].str), ", ", (yyvsp[0].str)); free((yyvsp[-2].str)); free((yyvsp[0].str)); }
#line 1600 "parser.tab.c"
    break;

  case 53: /* set_item: col_item OP value  */
#line 303 "parser.y"
                                    { (yyval.str) = concat((yyvsp[-2].str), concat(" = ", "", ""), (yyvsp[0].str)); free((yyvsp[-2].str));free((yyvsp[-1].str));free((yyvsp[0].str)); }
#line 1606 "parser.tab.c"
    break;

  case 54: /* set_item: col_item TO value  */
#line 304 "parser.y"
                                    { char *tmp = concat((yyvsp[-2].str)," = ",(yyvsp[0].str)); (yyval.str) = tmp; free((yyvsp[-2].str));free((yyvsp[0].str)); }
#line 1612 "parser.tab.c"
    break;

  case 55: /* set_item: col_item value  */
#line 305 "parser.y"
                                    { char *tmp = concat((yyvsp[-1].str)," = ",(yyvsp[0].str)); (yyval.str) = tmp; free((yyvsp[-1].str));free((yyvsp[0].str)); }
#line 1618 "parser.tab.c"
    break;

  case 56: /* delete_stmt: DELETE_VERB table_ref where_clause  */
#line 311 "parser.y"
        {
            char *tmp = concat("DELETE FROM ", (yyvsp[-1].str), " ");
            (yyval.str) = concat(tmp, "", (yyvsp[0].str));
            free((yyvsp[-1].str)); free((yyvsp[0].str)); free(tmp);
        }
#line 1628 "parser.tab.c"
    break;

  case 57: /* delete_stmt: DELETE_VERB FROM_PREP table_ref where_clause  */
#line 318 "parser.y"
        {
            char *tmp = concat("DELETE FROM ", (yyvsp[-1].str), " ");
            (yyval.str) = concat(tmp, "", (yyvsp[0].str));
            free((yyvsp[-1].str)); free((yyvsp[0].str)); free(tmp);
        }
#line 1638 "parser.tab.c"
    break;

  case 58: /* insert_stmt: INSERT_VERB INTO table_ref LPAREN insert_cols RPAREN VALUES_KW LPAREN insert_vals RPAREN  */
#line 328 "parser.y"
        {
            char *t1 = concat("INSERT INTO ", (yyvsp[-7].str), " (");
            char *t2 = concat(t1, (yyvsp[-5].str), ") VALUES (");
            (yyval.str) = concat(t2, (yyvsp[-1].str), ")");
            free((yyvsp[-7].str));free((yyvsp[-5].str));free((yyvsp[-1].str));free(t1);free(t2);
        }
#line 1649 "parser.tab.c"
    break;

  case 59: /* insert_stmt: INSERT_VERB table_ref set_list  */
#line 337 "parser.y"
        {
            /* Convert set_list to proper INSERT syntax */
            (yyval.str) = concat("/* Use structured INSERT */ INSERT INTO ", (yyvsp[-1].str), 
                        concat(" SET ", (yyvsp[0].str), ""));
            free((yyvsp[-1].str)); free((yyvsp[0].str));
        }
#line 1660 "parser.tab.c"
    break;

  case 60: /* insert_cols: col_item  */
#line 346 "parser.y"
                                    { (yyval.str) = (yyvsp[0].str); }
#line 1666 "parser.tab.c"
    break;

  case 61: /* insert_cols: col_item COMMA insert_cols  */
#line 347 "parser.y"
                                    { (yyval.str) = concat((yyvsp[-2].str), ", ", (yyvsp[0].str)); free((yyvsp[-2].str)); free((yyvsp[0].str)); }
#line 1672 "parser.tab.c"
    break;

  case 62: /* insert_vals: value  */
#line 351 "parser.y"
                                    { (yyval.str) = (yyvsp[0].str); }
#line 1678 "parser.tab.c"
    break;

  case 63: /* insert_vals: value COMMA insert_vals  */
#line 352 "parser.y"
                                    { (yyval.str) = concat((yyvsp[-2].str), ", ", (yyvsp[0].str)); free((yyvsp[-2].str)); free((yyvsp[0].str)); }
#line 1684 "parser.tab.c"
    break;

  case 64: /* count_stmt: COUNT_VERB ALL from_clause  */
#line 358 "parser.y"
        {
            (yyval.str) = concat("SELECT COUNT(*) FROM ", (yyvsp[0].str), "");
            free((yyvsp[0].str));
        }
#line 1693 "parser.tab.c"
    break;

  case 65: /* count_stmt: COUNT_VERB from_clause  */
#line 364 "parser.y"
        {
            (yyval.str) = concat("SELECT COUNT(*) FROM ", (yyvsp[0].str), "");
            free((yyvsp[0].str));
        }
#line 1702 "parser.tab.c"
    break;

  case 66: /* count_stmt: COUNT_VERB col_item from_clause  */
#line 370 "parser.y"
        {
            char *cnt = concat("SELECT COUNT(", (yyvsp[-1].str), ") FROM ");
            (yyval.str) = concat(cnt, (yyvsp[0].str), "");
            free((yyvsp[-1].str)); free((yyvsp[0].str)); free(cnt);
        }
#line 1712 "parser.tab.c"
    break;

  case 67: /* count_stmt: COUNT_VERB ALL from_clause where_clause  */
#line 377 "parser.y"
        {
            char *base = concat("SELECT COUNT(*) FROM ", (yyvsp[-1].str), "");
            (yyval.str) = concat(base, " ", (yyvsp[0].str));
            free((yyvsp[-1].str)); free((yyvsp[0].str)); free(base);
        }
#line 1722 "parser.tab.c"
    break;


#line 1726 "parser.tab.c"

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


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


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
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

#line 384 "parser.y"

