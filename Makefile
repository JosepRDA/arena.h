CC = gcc
CFLAGS = -Wall -g -std=c17

prog: arena.o test.o
	$(CC) $(CFLAGS) -o prog arena.o test.o

arena.o: arena.c
	$(CC) $(CFLAGS) -c arena.c -o arena.o

test.o: test.c
	$(CC) $(CFLAGS) -c test.c -o test.o

clean:
	rm -rf prog *.o
