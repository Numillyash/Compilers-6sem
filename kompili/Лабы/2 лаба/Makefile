all:
	bison -d yacc2.y --verbose
	flex lex2.l
	cc lex.yy.c yacc2.tab.c -o yacc