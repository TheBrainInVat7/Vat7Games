# Makefile
#
# Created: 12/08/26
# Last Edited: 12/09/26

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
SRC = games/PiracyPrototype/ppmain.c

# Targets
BIN = bin
TARGET = $(BIN)/PiracyPrototype
WIN_TARGET = $(BIN)/PiracyPrototype.exe


# Make commands
all: build build-windows

build:
	mkdir -p $(BIN)
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

build-windows:
	mkdir -p $(BIN)
	$(WINCC) $(CFLAGS) $(SRC) -o $(WIN_TARGET)

run: build
	./$(TARGET)

run-windows: build-windows
	wine $(WIN_TARGET)

clean:
	rm -rf $(BIN)
