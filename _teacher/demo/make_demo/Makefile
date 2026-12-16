CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -Werror
TARGET = sensor_demo.exe
OBJECTS = main.o sensor.o

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CC) $(OBJECTS) -o $(TARGET)

main.o: main.c sensor.h
	$(CC) $(CFLAGS) -c main.c -o main.o

sensor.o: sensor.c sensor.h
	$(CC) $(CFLAGS) -c sensor.c -o sensor.o

clean:
	cmd /C "del /Q $(OBJECTS) $(TARGET) 2>NUL"