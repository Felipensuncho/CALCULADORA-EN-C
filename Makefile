CC = gcc
CFLAGS = -Wall

TARGET = calculadora
SRCS = main.c calculadora.c

all: $(TARGET)

$(TARGET): $(SRCS) calculadora.h
	$(CC) $(CFLAGS) -o $(TARGET) $(SRCS)

clean:
	rm -f $(TARGET)