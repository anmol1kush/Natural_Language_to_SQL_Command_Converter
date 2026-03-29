

CC      = gcc
CFLAGS  = -Wall -Wextra -g
TARGET  = nl2sql


LEX_SRC   = lex.yy.c
BISON_SRC = parser.tab.c
BISON_HDR = parser.tab.h

.PHONY: all run test clean

all: $(TARGET)


$(LEX_SRC): parser.l $(BISON_HDR)
	flex parser.l


$(BISON_SRC) $(BISON_HDR): parser.y
	bison -d parser.y


$(TARGET): main.c $(LEX_SRC) $(BISON_SRC)
	$(CC) $(CFLAGS) main.c $(LEX_SRC) $(BISON_SRC) -o $(TARGET) -lfl


run: all
	./$(TARGET)

test: all
	./$(TARGET) test_queries.txt

clean:
	rm -f $(LEX_SRC) $(BISON_SRC) $(BISON_HDR) $(TARGET)


report: parser.y
	bison -d -v parser.y     
