#########################
# Makefile              #
#                       #
# Created: 12/08/26     #
# Last Edited: 12/13/26 #
#########################

.SILENT:
.PHONY: all clean pp run-pp iot run-iot


#####################
# Compiler Settings #
#####################
CC = cc

# Use Custome libc Implementations: 0=false, 1=true
V7LIBC = 0

CFLAGS = \
	 -g \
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

IFLAGS = \
	 -Iv7libc/include \
	 -Iwindow_io/include

DFLAGS = \
	 -DV7LIBC=$(V7LIBC)

CC_CALL = $(CC) $(CFLAGS) $(IFLAGS) $(DFLAGS) -o


###############
# Directories #
###############
BIN = bin


############################
# Source Files and Targets #
############################

# Piracy Prototype
PP_SRC = games/PiracyPrototype/*.c
PP_TARGET = $(BIN)/PiracyPrototype


# I/O Test
IOT_SRC = games/IOTest/iotest.c \
	  window_io/src/wayland.c
IOT_TARGET = $(BIN)/ioTest


####################
# General Commands #
# ##################
all: pp iot

clean:
	@echo "Deleting $(BIN) directory..."
	rm -rf $(BIN)
	@echo "Cleanup complete"


#############################
# Program-Specific Commands #
#############################

# Piracy Prototype
pp: $(PP_TARGET)

run-pp: pp
	@echo "Running $(PP_TARGET)"
	./$(PP_TARGET)


# I/O Test
iot: $(IOT_TARGET)

run-iot: iot
	@echo "Running $(IOT_TARGET)"
	./$(IOT_TARGET)


######################
# Target Build Rules #
######################

# Piracy Prototype
$(PP_TARGET): $(PP_SRC)
	@echo "Building $(PP_TARGET)"
	mkdir -p $(BIN)
	$(CC_CALL) $(PP_TARGET) $(PP_SRC)


# I/O Test
$(IOT_TARGET): $(IOT_SRC)
	@echo "Buliding $(IOT_TARGET)"
	mkdir -p $(BIN)
	$(CC_CALL) $(IOT_TARGET) $(IOT_SRC) -lwayland-client
