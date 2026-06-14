CC=gcc

CFLAGS=-Wall -Wextra

SRC=src/main.c \
    src/tokenizer.c \
    src/command_executor.c 

all:
	$(CC) $(CFLAGS) $(SRC) -o shellforge

clean:
	rm -f shellforge
