CC      = gcc
CFLAGS  = -Wall -Wextra -O2
TARGET  = dt

# Install location. Defaults to ~/.local/bin (no sudo needed).
# For a system-wide install: sudo make install PREFIX=/usr/local
PREFIX ?= $(HOME)/.local
BINDIR  = $(PREFIX)/bin

.PHONY: all install uninstall clean

all: $(TARGET)

$(TARGET): main.c
	$(CC) $(CFLAGS) -o $@ main.c

install: $(TARGET)
	mkdir -p $(BINDIR)
	install -m 755 $(TARGET) $(BINDIR)/$(TARGET)

uninstall:
	rm -f $(BINDIR)/$(TARGET)

clean:
	rm -f $(TARGET)
