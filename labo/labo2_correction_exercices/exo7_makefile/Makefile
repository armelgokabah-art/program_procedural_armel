notes: main.o stats.o
	gcc main.o stats.o -o notes

main.o: main.c stats.h
	gcc -std=c11 -Wall -Wextra -c main.c

stats.o: stats.c stats.h
	gcc -std=c11 -Wall -Wextra -c stats.c
