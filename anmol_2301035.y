
%{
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
%}




%union {
    char *str;
}


%token PLEASE
%token SHOW_VERB UPDATE_VERB DELETE_VERB INSERT_VERB COUNT_VERB
%token ALL ALL_INFO
%token WHERE AND OR
%token OF FROM_PREP INTO TO SET_KW VALUES_KW
%token ORDER_BY ASC_KW DESC_KW LIMIT_KW
%token COMMA SEMICOLON LPAREN RPAREN

%token <str> OP
%token <str> TABLE_NAME
%token <str> COL_NAME
%token <str> NUMBER
%token <str> QUOTED_STR
%token <str> IDENTIFIER


%type <str> query query_body
%type <str> select_stmt update_stmt delete_stmt insert_stmt count_stmt
%type <str> col_list col_item
%type <str> from_clause
%type <str> where_clause
%type <str> cond_list condition
%type <str> value table_ref order_clause limit_clause
%type <str> set_list set_item
%type <str> insert_cols insert_vals


%left OR
%left AND


%start program

%%


program
    : query SEMICOLON   { printf("\n╔══ GENERATED SQL ══╗\n%s;\n╚══════════════════╝\n\n", $1); free($1); }
    | query             { printf("\n╔══ GENERATED SQL ══╗\n%s;\n╚══════════════════╝\n\n", $1); free($1); }
    ;


query
    : PLEASE query_body     { $$ = $2; }        /* "please ..."  */
    | query_body            { $$ = $1; }        /* direct query  */
    ;

query_body
    : select_stmt   { $$ = $1; }   /* G4 */
    | update_stmt   { $$ = $1; }   /* G5 */
    | delete_stmt   { $$ = $1; }   /* G6 */
    | insert_stmt   { $$ = $1; }   /* G7 */
    | count_stmt    { $$ = $1; }   /* G8 */
    ;



select_stmt
    /* SELECT * FROM table */
    : SHOW_VERB ALL_INFO from_clause
        {
            $$ = concat("SELECT * FROM ", "", $3);
            free($3);
        }

    /* SELECT * FROM table  (when "all" without explicit cols) */
    | SHOW_VERB ALL from_clause
        {
            $$ = concat("SELECT * FROM ", "", $3);
            free($3);
        }

    /* SELECT cols FROM table */
    | SHOW_VERB col_list from_clause
        {
            char *tmp = concat("SELECT ", "", $2);
            $$ = concat(tmp, " FROM ", $3);
            free($2); free($3); free(tmp);
        }

    /* SELECT * FROM table WHERE ... */
    | SHOW_VERB ALL_INFO from_clause where_clause
        {
            char *base = concat("SELECT * FROM ", "", $3);
            $$ = concat(base, " ", $4);
            free($3); free($4); free(base);
        }

    | SHOW_VERB ALL from_clause where_clause
        {
            char *base = concat("SELECT * FROM ", "", $3);
            $$ = concat(base, " ", $4);
            free($3); free($4); free(base);
        }

    /* SELECT cols FROM table WHERE ... */
    | SHOW_VERB col_list from_clause where_clause
        {
            char *sel  = concat("SELECT ", "", $2);
            char *base = concat(sel, " FROM ", $3);
            $$ = concat(base, " ", $4);
            free($2); free($3); free($4); free(sel); free(base);
        }

    /* SELECT cols FROM table WHERE ... ORDER BY col [ASC|DESC] */
    | SHOW_VERB col_list from_clause where_clause order_clause
        {
            char *sel  = concat("SELECT ", "", $2);
            char *base = concat(sel, " FROM ", $3);
            char *wher = concat(base, " ", $4);
            $$ = concat(wher, " ", $5);
            free($2);free($3);free($4);free($5);free(sel);free(base);free(wher);
        }

    /* SELECT * FROM table ORDER BY col */
    | SHOW_VERB ALL from_clause order_clause
        {
            char *base = concat("SELECT * FROM ", "", $3);
            $$ = concat(base, " ", $4);
            free($3); free($4); free(base);
        }

    /* SELECT cols FROM table ORDER BY col */
    | SHOW_VERB col_list from_clause order_clause
        {
            char *sel  = concat("SELECT ", "", $2);
            char *base = concat(sel, " FROM ", $3);
            $$ = concat(base, " ", $4);
            free($2);free($3);free($4);free(sel);free(base);
        }

    /* SELECT cols FROM table WHERE ... LIMIT n */
    | SHOW_VERB col_list from_clause where_clause limit_clause
        {
            char *sel  = concat("SELECT ", "", $2);
            char *base = concat(sel, " FROM ", $3);
            char *wher = concat(base, " ", $4);
            $$ = concat(wher, " ", $5);
            free($2);free($3);free($4);free($5);free(sel);free(base);free(wher);
        }
    ;


from_clause
    : OF table_ref            { $$ = $2; }
    | FROM_PREP table_ref     { $$ = $2; }
    | OF ALL table_ref        { $$ = $3; }
    | FROM_PREP ALL table_ref { $$ = $3; }
    | ALL table_ref           { $$ = $2; }
    | table_ref               { $$ = $1; }   /* bare table name */
    ;

table_ref
    : TABLE_NAME    { $$ = $1; }
    | IDENTIFIER    { $$ = $1; }   /* unknown table — pass through */
    ;


col_list
    : col_item                      { $$ = $1; }
    | col_item COMMA col_list       { $$ = concat($1, ", ", $3); free($1); free($3); }
    | col_item AND col_list         { $$ = concat($1, ", ", $3); free($1); free($3); }
    ;

col_item
    : COL_NAME      { $$ = $1; }
    | IDENTIFIER    { $$ = $1; }   /* unrecognised column — keep as-is */
    ;



/* G12 */
where_clause
    : WHERE cond_list   { $$ = concat("WHERE ", "", $2); free($2); }
    ;

/* G13 */
cond_list
    : condition                         { $$ = $1; }
    | condition AND cond_list           { $$ = concat($1, " AND ", $3); free($1); free($3); }
    | condition OR  cond_list           { $$ = concat($1, " OR ",  $3); free($1); free($3); }
    ;

/* G14 */
condition
    : col_item OP value
        {
            /* SDT Action: build "col op val" fragment */
            $$ = concat($1, concat(" ", $2, " "), $3);
            free($1); free($2); free($3);
        }
    ;

value
    : NUMBER        { $$ = $1; }
    | QUOTED_STR    { $$ = sql_value($1); free($1); }
    | IDENTIFIER    { $$ = sql_value($1); free($1); }
    | COL_NAME      { $$ = $1; }    /* col = col comparisons */
    ;


order_clause
    : ORDER_BY col_item             { $$ = concat("ORDER BY ", $2, " ASC"); free($2); }
    | ORDER_BY col_item ASC_KW      { $$ = concat("ORDER BY ", $2, " ASC"); free($2); }
    | ORDER_BY col_item DESC_KW     { $$ = concat("ORDER BY ", $2, " DESC"); free($2); }
    ;

limit_clause
    : LIMIT_KW NUMBER   { $$ = concat("LIMIT ", $2, ""); free($2); }
    ;


update_stmt
    : UPDATE_VERB table_ref SET_KW set_list
        {
            char *tmp = concat("UPDATE ", $2, " SET ");
            $$ = concat(tmp, "", $4);
            free($2); free($4); free(tmp);
        }

    | UPDATE_VERB table_ref SET_KW set_list where_clause
        {
            char *tmp  = concat("UPDATE ", $2, " SET ");
            char *base = concat(tmp, "", $4);
            $$ = concat(base, " ", $5);
            free($2);free($4);free($5);free(tmp);free(base);
        }

    /* "update cpi of student ... to 9" style */
    | UPDATE_VERB col_item OF table_ref TO value where_clause
        {
            char *set_part = concat($2, " = ", $6);
            char *tmp      = concat("UPDATE ", $4, " SET ");
            char *base     = concat(tmp, set_part, "");
            $$ = concat(base, " ", $7);
            free($2);free($4);free($6);free($7);
            free(set_part);free(tmp);free(base);
        }

    | UPDATE_VERB col_item OF table_ref TO value
        {
            char *set_part = concat($2, " = ", $6);
            char *tmp      = concat("UPDATE ", $4, " SET ");
            $$ = concat(tmp, set_part, "");
            free($2);free($4);free($6);free(set_part);free(tmp);
        }
    ;

set_list
    : set_item                      { $$ = $1; }
    | set_item COMMA set_list       { $$ = concat($1, ", ", $3); free($1); free($3); }
    ;

set_item
    : col_item OP value             { $$ = concat($1, concat(" = ", "", ""), $3); free($1);free($2);free($3); }
    | col_item TO value             { char *tmp = concat($1," = ",$3); $$ = tmp; free($1);free($3); }
    | col_item value                { char *tmp = concat($1," = ",$2); $$ = tmp; free($1);free($2); }
    ;


delete_stmt
    : DELETE_VERB table_ref where_clause
        {
            char *tmp = concat("DELETE FROM ", $2, " ");
            $$ = concat(tmp, "", $3);
            free($2); free($3); free(tmp);
        }

    | DELETE_VERB FROM_PREP table_ref where_clause
        {
            char *tmp = concat("DELETE FROM ", $3, " ");
            $$ = concat(tmp, "", $4);
            free($3); free($4); free(tmp);
        }
    ;


insert_stmt
    : INSERT_VERB INTO table_ref LPAREN insert_cols RPAREN VALUES_KW LPAREN insert_vals RPAREN
        {
            char *t1 = concat("INSERT INTO ", $3, " (");
            char *t2 = concat(t1, $5, ") VALUES (");
            $$ = concat(t2, $9, ")");
            free($3);free($5);free($9);free(t1);free(t2);
        }

    /* Natural: "add student name='Ali', roll=101, cpi=8.5" */
    | INSERT_VERB table_ref set_list
        {
            /* Convert set_list to proper INSERT syntax */
            $$ = concat("/* Use structured INSERT */ INSERT INTO ", $2, 
                        concat(" SET ", $3, ""));
            free($2); free($3);
        }
    ;

insert_cols
    : col_item                      { $$ = $1; }
    | col_item COMMA insert_cols    { $$ = concat($1, ", ", $3); free($1); free($3); }
    ;

insert_vals
    : value                         { $$ = $1; }
    | value COMMA insert_vals       { $$ = concat($1, ", ", $3); free($1); free($3); }
    ;


count_stmt
    : COUNT_VERB ALL from_clause
        {
            $$ = concat("SELECT COUNT(*) FROM ", $3, "");
            free($3);
        }

    | COUNT_VERB from_clause
        {
            $$ = concat("SELECT COUNT(*) FROM ", $2, "");
            free($2);
        }

    | COUNT_VERB col_item from_clause
        {
            char *cnt = concat("SELECT COUNT(", $2, ") FROM ");
            $$ = concat(cnt, $3, "");
            free($2); free($3); free(cnt);
        }

    | COUNT_VERB ALL from_clause where_clause
        {
            char *base = concat("SELECT COUNT(*) FROM ", $3, "");
            $$ = concat(base, " ", $4);
            free($3); free($4); free(base);
        }
    ;

%%
