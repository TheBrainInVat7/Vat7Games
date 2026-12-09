# Makefile
#
# Created: 12/08/26
# Last Edited: 12/08/26

.PHONY: all, clean

# Source Files
SRC = hello.c

# Targets
BINDIR = bin
TARGET = $(BINDIR)/hello


# Make commands
all:
	mkdir -p build
	mkdir -p bin
	$(CC) $(SRC) -o $(TARGET)

run:
	./$(TARGET)

clean:
	rm -r build
	rm -r bin
