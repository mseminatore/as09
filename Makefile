TARGET = as09
DEPS	= as09.h decb.h

.PHONY: all test install clean
OBJS	= as09.o output.o listing.o aout.o hash.o
CFLAGS	= -I. -g -Wall
LIBS	= -lm
YACC 	= bison
YFLAGS	= -d -l #-r state

all: $(TARGET) aout2bin lib09.a

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^ $(LIBS)

aout2bin: aout2bin.c decb.h output.o aout.o hash.o
	$(CC) $(CFLAGS) -o $@ aout2bin.c output.o aout.o hash.o

# library for linked programs
LIB09 = clrbss heap print printdec printhex getline \
	mult16 div16 parsenum strcmp copymem random diskfile

lib09.a: $(LIB09:%=lib/%.asm) $(TARGET) link_ar.out
	for f in $(LIB09); do ./as09 -n -o $$f.o lib/$$f.asm || exit 1; done
	rm -f $@
	./link_ar.out r $@ $(LIB09:%=%.o)

link_ar.out: aout/ar/main.c
	$(CC) $(CFLAGS) -o $@ aout/ar/main.c

output.o: output.c output.h
	$(CC) $(CFLAGS) -c -o $@ output.c

listing.o: listing.c listing.h
	$(CC) $(CFLAGS) -c -o $@ listing.c

as09.tab.c: as09.y as09.h decb.h output.h listing.h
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
	rm -f $(TARGET) aout2bin *.o *.out sect.a lib09.a link_dump.txt

# assemble the tests with this build, then link two object files
test: all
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
	./aout2bin linked.out linked_bin.out
	cmp linked_bin.out tests/linked.bin
	./as09 -n -o sect1.o tests/sect1.asm
	./as09 -n -o sect2.o tests/sect2.asm
	rm -f sect.a
	./link_ar.out r sect.a link1.o sect2.o
	./link_ld.out -b 0x1000 -u 0x4000 -o sections.out sect1.o sect.a
	./aout2bin sections.out sections_bin.out
	cmp sections_bin.out tests/sections.bin
	./as09 -n -o bss.o tests/bss.asm
	./link_ld.out -b 0x1000 -u 0x4000 -m bss_map.out -o bss.out bss.o sect2.o lib09.a
	./aout2bin -x bss.out bss_hex.out
	diff bss_hex.out tests/bss.hex
	diff bss_map.out tests/bss_map.txt
	./as09 -n -o heap_test.o tests/heap.asm
	./link_ld.out -b 0x3f00 -o heap.out heap_test.o lib09.a
	./aout2bin -x heap.out heap_hex.out
	diff heap_hex.out tests/heap.hex
	./as09 -n -o text_test.o tests/text.asm
	./link_ld.out -b 0x3f00 -o text.out text_test.o lib09.a
	./aout2bin -x text.out text_hex.out
	diff text_hex.out tests/text.hex
	./as09 -n -o math.o tests/math.asm
	./link_ld.out -b 0x3f00 -o math.out math.o lib09.a
	./aout2bin -x math.out math_hex.out
	diff math_hex.out tests/math.hex
	./as09 -n -o disk.o tests/disk.asm
	./link_ld.out -b 0x3f00 -o disk.out disk.o lib09.a
	./aout2bin -x disk.out disk_hex.out
	diff disk_hex.out tests/disk.hex
	./as09 -n -o names.o examples/names.asm
	./as09 -n -o list.o examples/list.asm
	./as09 -n -o store.o examples/store.asm
	./link_ld.out -b 0x3f00 -o names.out names.o list.o store.o lib09.a
	./as09 -n -o parts1.o tests/parts1.asm
	./as09 -n -o parts2.o tests/parts2.asm
	./link_ld.out -b 0x1000 -o parts.out parts1.o parts2.o
	./aout2bin -x parts.out parts_hex.out
	diff parts_hex.out tests/parts.hex
	./aout2bin -s linked.out linked_sv.out
	diff linked_sv.out tests/linked.sv
	cd tests && ../as09 -l ../listing_lst.out -o ../listing.out listing.asm
	diff listing_lst.out tests/listing.lst
	cd tests && ../as09 -n -l ../sect1_lst.out -o ../sect1.o sect1.asm
	diff sect1_lst.out tests/sect1.lst
	cd tests && ../as09 -D DEBUG -DSIZE=0x20 -l ../macro_lst.out -o ../macro.out macro.asm
	diff macro_lst.out tests/macro.lst
	cd tests && ../as09 -b -l ../org_lst.out -o ../org_bin.out org.asm
	diff org_lst.out tests/org.lst
	cmp org_bin.out tests/org.bin
	cp tests/errors.txt errors.out
	cd tests && ! ../as09 -o ../errors.out errors.asm 2> ../errors_txt.out
	diff errors_txt.out tests/errors.txt
	diff errors.out tests/errors.txt # the output file must not change
