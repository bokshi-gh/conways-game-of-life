CC = gcc

TARGET = game-of-life
SRC = src/main.c

CFLAGS = -Wall -Wextra -std=c11 $(shell pkg-config --cflags raylib)
LIBS = $(shell pkg-config --libs raylib)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET) $(LIBS)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: run clean
