all:
	bison -Wall -dv -o bisonfile.c file.y
	flex -o flexfile.c file.l
	gcc -o file.out *.c
