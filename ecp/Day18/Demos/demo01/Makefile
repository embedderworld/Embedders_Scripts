
TARGET=main

CSRCS=$(TARGET).c
CSRCS+=mymath.c menu.c

COBJS=$(CSRCS:.c=.o)

CC=gcc

CFLAGS=-Wall 
LDFLAGS=-lm

$(TARGET).out: $(COBJS)
	$(CC) $(CFLAGS) $(LDFLAGS)  $^ -o $@

%.o: %.c
	$(CC) $(CFLAGS) -c $<

run:
	./$(TARGET).out

clean:
	rm $(TARGET).out *.o

.phony: run clean





