all: arena

arena: arena.o main.o
	gcc arena.o main.o -o arena

main.o:
	gcc -o main.c -o main.o

arena.o:
	gcc -c arena.c -o arena.o


