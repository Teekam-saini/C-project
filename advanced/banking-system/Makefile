CC = gcc
CFLAGS = -Wall -Wextra -std=c11
SRC = src/banking_system.c
BIN = banking_system

all: $(BIN)

$(BIN): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(BIN)

clean:
	rm -f $(BIN)

