CC = gcc
CFLAGS = -Wall -Wextra -Werror -pedantic
SRC = $(wildcard src/core/*.c) $(wildcard src/util/*.c)
OBJ = $(SRC:.c=.o)
LIB = lib/libscramble.so
BIN = scramble

%.o: %.c
	$(CC) $(CFLAGS) -fPIC -g -c $< -o $@ -Iinclude

$(LIB): $(OBJ)
	$(CC) -fPIC $(OBJ) -o $(LIB) -shared

$(BIN): $(LIB)
	$(CC) -g src/main.c -o $(BIN) -Llib -lscramble -Iinclude -Wl,-rpath,lib

.PHONY: clean valgrind install
clean:
	@rm $(OBJ)
	@rm $(LIB)
	@rm $(BIN)
valgrind: $(BIN)
	@valgrind -s --leak-check=full --show-leak-kinds=all ./$(BIN)
install: $(BIN)
	@cp $(BIN) ~/.local/bin
	@cp -r include/scramble ~/.local/include
	@cp -r $(LIB) ~/.local/lib
