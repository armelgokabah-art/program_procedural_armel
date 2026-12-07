CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -g
OBJ = main.o saisie.o
EXE = test_saisie

.PHONY: all clean run

all: $(EXE)

$(EXE): $(OBJ)
	$(CC) $(OBJ) -o $(EXE)

%.o: %.c
	$(CC) $(CFLAGS) -c $<

run: $(EXE)
	./$(EXE)

clean:
	rm -f *.o $(EXE)
