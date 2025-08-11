CC = gcc
CFLAGS = -Wall -Wextra -O3 -I ./inc

SRC = src/strings.c
TEST = test/strings_test.c

TARGET = strings_test

all: $(TARGET)

$(TARGET): $(SRC) $(TEST)
	$(CC) $(CFLAGS) $(SRC) $(TEST) -o $(TARGET)

clean:
	rm -f $(TARGET)

