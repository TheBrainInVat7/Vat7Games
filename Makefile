#########################
# Makefile              #
#                       #
# Created: 12/08/26     #
# Last Edited: 12/13/26 #
#########################

.SILENT:
.PHONY: all clean pp run-pp iot-wayland iot-x11 run-iot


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
	 -Iwindow_io/include \
	 -Ilogging/include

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
IOT_SRC = games/IOTest/iotest.c
IOT_SRC_WAYLAND = window_io/src/wayland.c
IOT_SRC_X11 = window_io/src/x11.c
IOT_TARGET_WAYLAND = $(BIN)/ioTestWayland
IOT_TARGET_X11 = $(BIN)/ioTestX11


####################
# General Commands #
# ##################
all: pp iot-wayland iot-x11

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
iot-wayland: $(IOT_TARGET_WAYLAND)

iot-x11: $(IOT_TARGET_X11)

run-iot-wayland: iot-wayland
	@echo "Running $(IOT_TARGET_WAYLAND)"
	./$(IOT_TARGET_WAYLAND)

run-iot-x11: iot-x11
	@echo "Running $(IOT_TARGET_X11)"
	./$(IOT_TARGET_X11)


######################
# Target Build Rules #
######################

# Piracy Prototype
$(PP_TARGET): $(PP_SRC)
	@echo "Building $(PP_TARGET)"
	mkdir -p $(BIN)
	$(CC_CALL) $(PP_TARGET) $(PP_SRC)


# I/O Test
$(IOT_TARGET_WAYLAND): $(IOT_SRC) $(IOT_SRC_WAYLAND)
	@echo "Buliding $(IOT_TARGET_WAYLAND)"
	mkdir -p $(BIN)
	$(CC_CALL) $(IOT_TARGET_WAYLAND) $(IOT_SRC) $(IOT_SRC_WAYLAND) -lwayland-client

$(IOT_TARGET_X11): $(IOT_SRC) $(IOT_SRC_X11)
	@echo "Buliding $(IOT_TARGET_X11)"
	mkdir -p $(BIN)
	$(CC_CALL) $(IOT_TARGET_X11) $(IOT_SRC) $(IOT_SRC_X11) -lxcb
