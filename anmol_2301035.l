

%{
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "parser.tab.h"   


void to_lower(char *s) {
    for (; *s; s++) *s = tolower((unsigned char)*s);
}
%}


%option noyywrap
%option case-insensitive
%option yylineno


DIGIT    [0-9]
ALPHA    [a-zA-Z]
ALNUM    [a-zA-Z0-9_]
WS       [ \t\r\n]+
FLOAT    {DIGIT}+("."{DIGIT}+)?
QUOTED   \"[^\"]*\"|\'[^\']*\'

%%


"please"                        { return PLEASE; }
"kindly"                        { return PLEASE; }
"could you"                     { return PLEASE; }
"can you"                       { return PLEASE; }
"would you"                     { return PLEASE; }


"give me"                       { return SHOW_VERB; }
"show me"                       { return SHOW_VERB; }
"show"                          { return SHOW_VERB; }
"give"                          { return SHOW_VERB; }
"get"                           { return SHOW_VERB; }
"fetch"                         { return SHOW_VERB; }
"retrieve"                      { return SHOW_VERB; }
"display"                       { return SHOW_VERB; }
"list"                          { return SHOW_VERB; }
"find"                          { return SHOW_VERB; }
"provide"                       { return SHOW_VERB; }
"tell me"                       { return SHOW_VERB; }

"update"                        { return UPDATE_VERB; }
"change"                        { return UPDATE_VERB; }
"modify"                        { return UPDATE_VERB; }
"alter"                         { return UPDATE_VERB; }

"delete"                        { return DELETE_VERB; }
"remove"                        { return DELETE_VERB; }
"erase"                         { return DELETE_VERB; }

"insert"                        { return INSERT_VERB; }
"add"                           { return INSERT_VERB; }

"count"                         { return COUNT_VERB; }
"how many"                      { return COUNT_VERB; }


"all information"               { return ALL_INFO; }
"all the information"           { return ALL_INFO; }
"all details"                   { return ALL_INFO; }
"all data"                      { return ALL_INFO; }
"everything"                    { return ALL_INFO; }
"all"                           { return ALL; }
"every"                         { return ALL; }
"each"                          { return ALL; }
"entire"                        { return ALL; }

"where"                         { return WHERE; }
"whose"                         { return WHERE; }
"with"                          { return WHERE; }
"having"                        { return WHERE; }
"which"                         { return WHERE; }
"that"                          { return WHERE; }

"and"                           { return AND; }
"also"                          { return AND; }
"or"                            { return OR; }

"of"                            { return OF; }
"from"                          { return FROM_PREP; }
"in"                            { return FROM_PREP; }
"into"                          { return INTO; }
"to"                            { return TO; }
"set"                           { return SET_KW; }
"values"                        { return VALUES_KW; }

"order by"                      { return ORDER_BY; }
"ordered by"                    { return ORDER_BY; }
"sort by"                       { return ORDER_BY; }
"sorted by"                     { return ORDER_BY; }
"ascending"                     { return ASC_KW; }
"asc"                           { return ASC_KW; }
"descending"                    { return DESC_KW; }
"desc"                          { return DESC_KW; }

"limit"                         { return LIMIT_KW; }

 
"greater than or equal to"      { yylval.str = strdup(">="); return OP; }
"less than or equal to"         { yylval.str = strdup("<="); return OP; }
"not equal to"                  { yylval.str = strdup("!="); return OP; }
"greater than"                  { yylval.str = strdup(">");  return OP; }
"more than"                     { yylval.str = strdup(">");  return OP; }
"above"                         { yylval.str = strdup(">");  return OP; }
"exceeds"                       { yylval.str = strdup(">");  return OP; }
"higher than"                   { yylval.str = strdup(">");  return OP; }
"less than"                     { yylval.str = strdup("<");  return OP; }
"below"                         { yylval.str = strdup("<");  return OP; }
"lower than"                    { yylval.str = strdup("<");  return OP; }
"smaller than"                  { yylval.str = strdup("<");  return OP; }
"at least"                      { yylval.str = strdup(">="); return OP; }
"at most"                       { yylval.str = strdup("<="); return OP; }
"no less than"                  { yylval.str = strdup(">="); return OP; }
"no more than"                  { yylval.str = strdup("<="); return OP; }
"equal to"                      { yylval.str = strdup("=");  return OP; }
"equals"                        { yylval.str = strdup("=");  return OP; }
"not equal"                     { yylval.str = strdup("!="); return OP; }
"different from"                { yylval.str = strdup("!="); return OP; }
"is not"                        { yylval.str = strdup("!="); return OP; }
"is"                            { yylval.str = strdup("=");  return OP; }
"="                             { yylval.str = strdup("=");  return OP; }
"!="                            { yylval.str = strdup("!="); return OP; }
">="                            { yylval.str = strdup(">="); return OP; }
"<="                            { yylval.str = strdup("<="); return OP; }
">"                             { yylval.str = strdup(">");  return OP; }
"<"                             { yylval.str = strdup("<");  return OP; }


"students"                      { yylval.str = strdup("Student");    return TABLE_NAME; }
"student"                       { yylval.str = strdup("Student");    return TABLE_NAME; }
"courses"                       { yylval.str = strdup("Course");     return TABLE_NAME; }
"course"                        { yylval.str = strdup("Course");     return TABLE_NAME; }
"subjects"                      { yylval.str = strdup("Course");     return TABLE_NAME; }
"subject"                       { yylval.str = strdup("Course");     return TABLE_NAME; }
"enrollments"                   { yylval.str = strdup("Enrollment"); return TABLE_NAME; }
"enrollment"                    { yylval.str = strdup("Enrollment"); return TABLE_NAME; }
"registrations"                 { yylval.str = strdup("Enrollment"); return TABLE_NAME; }
"faculty"                       { yylval.str = strdup("Faculty");    return TABLE_NAME; }
"teachers"                      { yylval.str = strdup("Faculty");    return TABLE_NAME; }
"teacher"                       { yylval.str = strdup("Faculty");    return TABLE_NAME; }
"professors"                    { yylval.str = strdup("Faculty");    return TABLE_NAME; }
"professor"                     { yylval.str = strdup("Faculty");    return TABLE_NAME; }
"departments"                   { yylval.str = strdup("Department"); return TABLE_NAME; }
"department"                    { yylval.str = strdup("Department"); return TABLE_NAME; }


"roll numbers"                  { yylval.str = strdup("roll");       return COL_NAME; }
"roll number"                   { yylval.str = strdup("roll");       return COL_NAME; }
"roll nos"                      { yylval.str = strdup("roll");       return COL_NAME; }
"roll no"                       { yylval.str = strdup("roll");       return COL_NAME; }
"roll"                          { yylval.str = strdup("roll");       return COL_NAME; }
"name"                          { yylval.str = strdup("name");       return COL_NAME; }
"names"                         { yylval.str = strdup("name");       return COL_NAME; }
"cpi"                           { yylval.str = strdup("cpi");        return COL_NAME; }
"cgpa"                          { yylval.str = strdup("cpi");        return COL_NAME; }
"gpa"                           { yylval.str = strdup("cpi");        return COL_NAME; }
"grade point"                   { yylval.str = strdup("cpi");        return COL_NAME; }
"age"                           { yylval.str = strdup("age");        return COL_NAME; }
"ages"                          { yylval.str = strdup("age");        return COL_NAME; }
"email"                         { yylval.str = strdup("email");      return COL_NAME; }
"mail"                          { yylval.str = strdup("email");      return COL_NAME; }
"branch"                        { yylval.str = strdup("dept");       return COL_NAME; }
"department"                    { yylval.str = strdup("dept");       return COL_NAME; }
"dept"                          { yylval.str = strdup("dept");       return COL_NAME; }
"salary"                        { yylval.str = strdup("salary");     return COL_NAME; }
"pay"                           { yylval.str = strdup("salary");     return COL_NAME; }
"credits"                       { yylval.str = strdup("credits");    return COL_NAME; }
"credit"                        { yylval.str = strdup("credits");    return COL_NAME; }
"title"                         { yylval.str = strdup("title");      return COL_NAME; }
"course name"                   { yylval.str = strdup("title");      return COL_NAME; }
"grade"                         { yylval.str = strdup("grade");      return COL_NAME; }
"marks"                         { yylval.str = strdup("grade");      return COL_NAME; }
"semester"                      { yylval.str = strdup("semester");   return COL_NAME; }
"sem"                           { yylval.str = strdup("semester");   return COL_NAME; }
"hod"                           { yylval.str = strdup("hod");        return COL_NAME; }
"head"                          { yylval.str = strdup("hod");        return COL_NAME; }
"building"                      { yylval.str = strdup("building");   return COL_NAME; }
"block"                         { yylval.str = strdup("building");   return COL_NAME; }


{FLOAT}                         {
                                    yylval.str = strdup(yytext);
                                    return NUMBER;
                                }

{QUOTED}                        {
                                    
                                    char *s = strdup(yytext + 1);
                                    s[strlen(s)-1] = '\0';
                                    yylval.str = s;
                                    return QUOTED_STR;
                                }


","                             { return COMMA; }
"."                             { }
"?"                             {      }
";"                             { return SEMICOLON; }
"("                             { return LPAREN; }
")"                             { return RPAREN; }


"the"                           { }
"a"                             { }
"an"                            { }
"me"                            { }
"no"                            { }
"number"                        { }
"information"                   { }
"details"                       { }
"data"                          { }
"record"                        { }
"records"                       { }
"value"                         { }
"values"                        { }
"whose"                         { return WHERE; }


{ALPHA}{ALNUM}*                 {
                                    yylval.str = strdup(yytext);
                                    to_lower(yylval.str);
                                    return IDENTIFIER;
                                }

{WS}                            {}

.                               {
                                    fprintf(stderr,
                                        "[LEX ERROR] Unexpected character '%s' at line %d\n",
                                        yytext, yylineno);
                                }

%%


