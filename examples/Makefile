# Builds names.bin from three source files and the as09 library.
# For your own program, change PROGRAM and OBJS

PROGRAM	= names
OBJS	= names.o list.o store.o
ORIGIN	= 0x3f00

AS09	= ../as09
AOUT2BIN = ../aout2bin
LIB09	= ../lib09.a
LD	= ../aout/ld/ld

.PHONY: all clean

all: $(PROGRAM).bin

$(PROGRAM).bin: $(PROGRAM).out $(AOUT2BIN)
	$(AOUT2BIN) $< $@

# also writes the addresses of all labels to a .map file
$(PROGRAM).out: $(OBJS) $(LIB09) $(LD)
	$(LD) -b $(ORIGIN) -m $(PROGRAM).map -o $@ $(OBJS) $(LIB09)

# and the code of each source file to a .lst file
%.o: %.asm $(AS09)
	$(AS09) -n -l $*.lst -o $@ $<

# build the tools if they are missing
$(AS09) $(AOUT2BIN) $(LIB09):
	$(MAKE) -C ..

$(LD):
	$(MAKE) -C ../aout ld

clean:
	rm -f $(OBJS) $(OBJS:.o=.lst) $(PROGRAM).out $(PROGRAM).map $(PROGRAM).bin
