CC = gcc
CFLAGS = -Wall -Wextra -std=c11
SRC = src/matrix_operations.c
BIN = matrix_operations

all: $(BIN)

$(BIN): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(BIN)

clean:
	rm -f $(BIN)
