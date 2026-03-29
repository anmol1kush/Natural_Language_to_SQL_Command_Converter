

#ifndef YY_YY_PARSER_TAB_H_INCLUDED
# define YY_YY_PARSER_TAB_H_INCLUDED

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
    PLEASE = 258,                  /* PLEASE  */
    SHOW_VERB = 259,               /* SHOW_VERB  */
    UPDATE_VERB = 260,             /* UPDATE_VERB  */
    DELETE_VERB = 261,             /* DELETE_VERB  */
    INSERT_VERB = 262,             /* INSERT_VERB  */
    COUNT_VERB = 263,              /* COUNT_VERB  */
    ALL = 264,                     /* ALL  */
    ALL_INFO = 265,                /* ALL_INFO  */
    WHERE = 266,                   /* WHERE  */
    AND = 267,                     /* AND  */
    OR = 268,                      /* OR  */
    OF = 269,                      /* OF  */
    FROM_PREP = 270,               /* FROM_PREP  */
    INTO = 271,                    /* INTO  */
    TO = 272,                      /* TO  */
    SET_KW = 273,                  /* SET_KW  */
    VALUES_KW = 274,               /* VALUES_KW  */
    ORDER_BY = 275,                /* ORDER_BY  */
    ASC_KW = 276,                  /* ASC_KW  */
    DESC_KW = 277,                 /* DESC_KW  */
    LIMIT_KW = 278,                /* LIMIT_KW  */
    COMMA = 279,                   /* COMMA  */
    SEMICOLON = 280,               /* SEMICOLON  */
    LPAREN = 281,                  /* LPAREN  */
    RPAREN = 282,                  /* RPAREN  */
    OP = 283,                      /* OP  */
    TABLE_NAME = 284,              /* TABLE_NAME  */
    COL_NAME = 285,                /* COL_NAME  */
    NUMBER = 286,                  /* NUMBER  */
    QUOTED_STR = 287,              /* QUOTED_STR  */
    IDENTIFIER = 288               /* IDENTIFIER  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 44 "parser.y"

    char *str;

#line 101 "parser.tab.h"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_PARSER_TAB_H_INCLUDED  */
