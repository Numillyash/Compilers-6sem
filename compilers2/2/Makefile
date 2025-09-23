all: 
	bison -d lab_2.y
	lex lab_2.lex
	cc lex.yy.c lab_2.tab.c -o compile -lfl

clean clear: 
	rm lab_2.tab.c lex.yy.c lab_2.tab.h compile *.txt