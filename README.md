# Natural Language to SQL Compiler

This project is a compiler that translates natural language-like queries into valid SQL statements. It uses **Flex** (`parser.l`) for lexical analysis and **Bison** (`parser.y`) for parsing and syntax-directed translation.

## Overview

The compiler acts as an intermediate layer, allowing users to query and manipulate a database using everyday English phrases instead of strict SQL syntax. It maps natural language synonyms to standard SQL tokens and generates the corresponding SQL query.

For example, instead of writing:
```sql
SELECT roll, name FROM Student WHERE cpi > 8.0 ORDER BY name ASC;
```
A user can write:
```text
please show me roll numbers and names of students whose cpi is greater than 8.0 ordered by name
```

The parsed SQL query is then printed to the console in a formatted output.

## Components

### Lexical Analyzer (`parser.l`)
The Flex lexer takes the input string, ignores case, and breaks it down into tokens:
- **Verbs**: Identifies intentions like `SELECT` ("give me", "show", "get"), `UPDATE` ("change", "modify"), `DELETE` ("remove", "erase"), `INSERT` ("add"), and `COUNT` ("how many").
- **Tables**: Maps domains to database tables (e.g., "students" $\rightarrow$ `Student`, "courses" $\rightarrow$ `Course`, "faculty" $\rightarrow$ `Faculty`).
- **Columns**: Maps natural phrasing to column names (e.g., "roll number" $\rightarrow$ `roll`, "grade point" $\rightarrow$ `cpi`, "branch" $\rightarrow$ `dept`).
- **Operators**: Translates relational phrases into mathematical operators (e.g., "greater than or equal to" $\rightarrow$ `>=`, "not equal to" $\rightarrow$ `!=`, "is" $\rightarrow$ `=`).
- **Ignored Words**: Politeness markers ("please", "kindly") and filler words ("the", "a", "an", "details") are safely ignored.

### Parser (`parser.y`)
The Bison parser consumes the tokens from the lexer and applies grammar rules to build the SQL query via Syntax-Directed Translation (SDT):
- Supports **SELECT**, **UPDATE**, **DELETE**, **INSERT**, and **COUNT** operations.
- Handles complex querying clauses like **WHERE**, **ORDER BY** (ASC/DESC), and **LIMIT**.
- Dynamically allocates and concatenates strings to construct the final SQL statement and prints it elegantly.

## Features

- **Query Commands**: `SHOW` (Select), `CHANGE/UPDATE`, `REMOVE/DELETE`, `ADD/INSERT`, and `HOW MANY/COUNT`.
- **Conditionals**: Supports `AND` / `OR` combinations in `WHERE` clauses.
- **Sorting**: Understands natural language sorting (e.g., "ordered by name ascending").
- **Flexible Syntax**: You can say "update cpi of student to 9" or "change student set cpi = 9".
- **Robustness**: Unknown identifiers are parsed as plain column or table names natively without failure.

## Building and Running

To compile and run the project, ensure you have `flex`, `bison`, and a C compiler (like `gcc`) installed.

1. Generate the parser C code from Bison:
   ```bash
   bison -d parser.y
   ```
2. Generate the lexer C code from Flex:
   ```bash
   flex parser.l
   ```
3. Compile the generated C files along with your `main.c`:
   ```bash
   gcc parser.tab.c lex.yy.c main.c -o nl2sql
   ```
4. Run the executable and type your natural language queries:
   ```bash
   ./nl2sql
   ```
   *(Assuming a standard `main.c` handles input parsing via `yyparse()`)*

## Example Input / Output

**Input:**
```text
please give me all details of students where cpi is greater than 8.5
```

**Output:**
```
╔══ GENERATED SQL ══╗
SELECT * FROM Student WHERE cpi > 8.5;
╚══════════════════╝
```

**Input:**
```text
change cpi of student to 9 where roll no is 101
```

**Output:**
```
╔══ GENERATED SQL ══╗
UPDATE Student SET cpi = 9 WHERE roll = 101;
╚══════════════════╝
```
