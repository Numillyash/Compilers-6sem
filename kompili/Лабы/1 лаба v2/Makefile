all:
	bison -d yacc.y --verbose
	flex lex1.l
	cc lex.yy.c yacc.tab.c -o yacc