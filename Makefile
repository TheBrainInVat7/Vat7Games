# Makefile
#
# Created: 12/08/26
# Last Edited: 12/09/26

.SILENT:
.PHONY: all clean build build-windows \
	build-pp build-pp-windows run-pp run-pp-windows \
	build-iot build-iot-windows run-iot run-iot-windows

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
PP_SRC = games/PiracyPrototype/ppmain.c
IOT_SRC = games/IOTest/iotest.c

# Targets
BIN = bin
PP_TARGET = $(BIN)/PiracyPrototype
PP_WIN_TARGET = $(BIN)/PiracyPrototype.exe
IOT_TARGET = $(BIN)/ioTest
IOT_WIN_TARGET = $(BIN)/ioTest.exe


# Make commands
all: build build-windows

build: build-pp build-iot

build-windows: build-pp-windows build-iot-windows

build-pp:
	mkdir -p $(BIN)
	$(CC) $(CFLAGS) $(PP_SRC) -o $(PP_TARGET)

build-iot:
	mkdir -p $(BIN)
	$(CC) $(CFLAGS) $(IOT_SRC) -o $(IOT_TARGET)

build-pp-windows:
	mkdir -p $(BIN)
	$(WINCC) $(CFLAGS) $(PP_SRC) -o $(PP_WIN_TARGET)

build-iot-windows:
	mkdir -p $(BIN)
	$(WINCC) $(CFLAGS) $(IOT_SRC) -o $(IOT_WIN_TARGET)

run-pp: build-pp
	./$(PP_TARGET)

run-pp-windows: build-pp-windows
	wine $(PP_WIN_TARGET)

run-iot: build-iot
	./$(IOT_TARGET)

run-iot-windows: build-iot-windows
	wine $(IOT_WIN_TARGET)

clean:
	rm -rf $(BIN)
