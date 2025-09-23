all:
	bison -d yacc3.y --verbose
	flex lex3.l
	cc lex.yy.c yacc3.tab.c -o yacc