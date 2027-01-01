TARGET = as09
DEPS	= as09.h decb.h

.PHONY: all test install clean
OBJS	= as09.o aout.o hash.o
CFLAGS	= -I. -g -Wall
LIBS	= -lm
YACC 	= bison
YFLAGS	= -d -l #-r state

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^ $(LIBS)

as09.tab.c: as09.y as09.h decb.h
	$(YACC) $(YFLAGS) as09.y

as09.o:	as09.tab.c
	$(CC) $(CFLAGS) -c -o $@ $<

aout.o: aout/aout.c aout/aout.h aout/hash/hash.h
	$(CC) $(CFLAGS) -c -o $@ $<

hash.o: aout/hash/hash.c aout/hash/hash.h
	$(CC) $(CFLAGS) -c -o $@ $<

install:
	sudo ./links.sh

clean:
	rm -f $(TARGET) *.o *.out link_dump.txt

# assemble the tests with this build, then link two object files
test: $(TARGET)
	./as09 -x test.asm
	diff a.out test.hex
	$(CC) $(CFLAGS) -o link_ld.out aout/ld/main.c aout.o hash.o
	$(CC) $(CFLAGS) -o link_dump.out aout/dump/main.c aout.o hash.o
	./as09 -n -o link1.o tests/link1.asm
	./as09 -n -o link2.o tests/link2.asm
	./link_ld.out -b 0x1000 -o linked.out link1.o link2.o
	./link_dump.out -h -t linked.out > link_dump.txt
	diff link_dump.txt tests/linked.txt
	rm -f link_dump.txt
