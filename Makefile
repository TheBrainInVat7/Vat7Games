#########################
# Makefile              #
#                       #
# Created: 12/08/26     #
# Last Edited: 12/10/26 #
#########################

#.SILENT:
.PHONY: all clean pp run-pp iot run-iot


#####################
# Compiler Settings #
#####################
CC = cc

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

CC_CALL = $(CC) $(CFLAGS) -o


###############
# Directories #
###############
BIN = bin


############################
# Source Files and Targets #
############################

# Piracy Prototype
PP_SRC = games/PiracyPrototype/ppmain.c
PP_TARGET = $(BIN)/PiracyPrototype


# I/O Test
IOT_SRC = games/IOTest/iotest.c
IOT_TARGET = $(BIN)/ioTest


####################
# General Commands #
# ##################
all: $(PP_TARGET) $(IOT_TARGET)

clean:
	rm -rf $(BIN)


#############################
# Program-Specific Commands #
#############################

# Piracy Prototype
pp: $(PP_TARGET)

run-pp: $(PP_TARGET)
	./$(PP_TARGET)


# I/O Test
iot: $(IOT_TARGET)

run-iot: $(IOT_TARGET)
	./$(IOT_TARGET)


######################
# Target Build Rules #
######################

# Piracy Prototype
$(PP_TARGET):
	mkdir -p $(BIN)
	$(CC_CALL) $(PP_TARGET) $(PP_SRC)


# I/O Test
$(IOT_TARGET):
	mkdir -p $(BIN)
	$(CC_CALL) $(IOT_TARGET) $(IOT_SRC)
