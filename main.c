

#include <stdio.h>
#include <stdlib.h>
#include <string.h>


extern int  yyparse(void);
extern void yyrestart(FILE *f);
extern int  yylineno;
static void print_banner(void) {
    printf("\n");
    printf("╔══════════════════════════════════════════════════════╗\n");
    printf("║     Natural Language  →  SQL  Parser  (CLR/LALR)    ║\n");
    printf("║     Compiler Design Assignment — Flex + Bison        ║\n");
    printf("╚══════════════════════════════════════════════════════╝\n");
    printf("\n");
    printf("  Supported tables  : Student, Course, Enrollment,\n");
    printf("                      Faculty, Department\n");
    printf("  Supported queries : SELECT, UPDATE, DELETE, INSERT,\n");
    printf("                      COUNT, ORDER BY, LIMIT\n");
    printf("\n");
    printf("  Enter a query in plain English (end with . or ;)\n");
    printf("  Type 'exit' or 'quit' to stop.\n");
    printf("  Type 'help'  for example queries.\n");
    printf("────────────────────────────────────────────────────────\n\n");
}


static void print_help(void) {
    printf("\n  EXAMPLE QUERIES\n");
    printf("  ───────────────────────────────────────────────────\n");
    printf("  Please give me the roll numbers of the students.\n");
    printf("  Please give me all the information of the students.\n");
    printf("  Show the name and cpi of the students whose cpi is more than 7.\n");
    printf("  Please update the cpi of the student having roll no 201 to 9.\n");
    printf("  Delete the student whose roll is 303.\n");
    printf("  Count all students.\n");
    printf("  Show name and salary of all faculty.\n");
    printf("  Show name and cpi of students where cpi >= 8 and age < 22.\n");
    printf("  Give me roll and name of students ordered by cpi descending.\n");
    printf("  ───────────────────────────────────────────────────\n\n");
}


static void run_interactive(void) {
    char buf[1024];
    printf("nl2sql> ");
    fflush(stdout);

    while (fgets(buf, sizeof(buf), stdin)) {
        
        buf[strcspn(buf, "\n")] = '\0';

        if (strcmp(buf, "exit") == 0 || strcmp(buf, "quit") == 0) {
            printf("Goodbye!\n");
            break;
        }
        if (strcmp(buf, "help") == 0) {
            print_help();
            printf("nl2sql> ");
            fflush(stdout);
            continue;
        }
        if (buf[0] == '\0') {
            printf("nl2sql> ");
            fflush(stdout);
            continue;
        }

        
        FILE *tmp = fmemopen(buf, strlen(buf), "r");
        if (!tmp) { perror("fmemopen"); continue; }

        yyrestart(tmp);
        yylineno = 1;

        int rc = yyparse();
        if (rc != 0) {
            printf("  ✗  Parse failed — please rephrase your query.\n\n");
        }

        fclose(tmp);
        printf("nl2sql> ");
        fflush(stdout);
    }
}


static void run_file(const char *path) {
    FILE *fp = fopen(path, "r");
    if (!fp) { perror(path); exit(1); }

    char buf[1024];
    int  lineno = 0;

    while (fgets(buf, sizeof(buf), fp)) {
        ++lineno;
        buf[strcspn(buf, "\n")] = '\0';
        if (buf[0] == '\0' || buf[0] == '#') continue;   

        printf("Input [%d]: %s\n", lineno, buf);

        FILE *tmp = fmemopen(buf, strlen(buf), "r");
        if (!tmp) { perror("fmemopen"); continue; }

        yyrestart(tmp);
        yylineno = 1;

        int rc = yyparse();
        if (rc != 0)
            printf("  ✗  Parse failed on line %d.\n\n", lineno);

        fclose(tmp);
    }
    fclose(fp);
}


int main(int argc, char *argv[]) {
    print_banner();

    if (argc == 2) {
        
        printf("Running in FILE mode: %s\n\n", argv[1]);
        run_file(argv[1]);
    } else {
        
        run_interactive();
    }

    return 0;
}
