# Makefile
#
# Created: 12/08/26
# Last Edited: 12/08/26

.SILENT:
.PHONY: all run clean windows

# Compiler Settings
CC = cc
WINCC = x86_64-w64-mingw32-gcc

CFLAGS = \
	-Werror \
	-Wall \
	-Wextra \
	-Wpedantic \
	-Wshadow \
	-Wconversion \
	-Wsign-conversion \
	-Wcast-align \
	-Wstrict-prototypes \
	-Wmissing-prototypes \
	-Wformat=2 \
	-Wundef \
	-Wnull-dereference \
	-Wdouble-promotion \
	-Wimplicit-fallthrough


# Source Files
SRC = hello.c

# Targets
TARGET = bin/hello
WIN_TARGET = bin/hello.exe


# Make commands
all:
	mkdir -p bin
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

run:
	./$(TARGET)

clean:
	rm -rf bin

windows:
	mkdir -p bin
	$(WINCC) $(CFLAGS) $(SRC) -o $(WIN_TARGET)
