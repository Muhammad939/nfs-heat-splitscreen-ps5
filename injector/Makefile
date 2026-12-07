# Builds the injector as a position-independent shared object.
# Target toolchain for PS5 (x86-64) is to be confirmed; this builds on the host
# to check that the scaffold compiles.

CC      ?= clang
CFLAGS  ?= -O2 -fPIC -Wall -Wextra -Werror -ffreestanding -fno-stack-protector
LDFLAGS ?= -shared -nostdlib

all: inject_elf.so

inject_elf.so: inject_elf.c
	$(CC) $(CFLAGS) $(LDFLAGS) -o $@ $<

clean:
	rm -f inject_elf.so

.PHONY: all clean
