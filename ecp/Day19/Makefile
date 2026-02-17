
TARGET=demo11

CSRCS=$(TARGET).c
CSRCS+=

COBJS=$(CSRCS:.c=.o)

#all:
#	@echo $(CSRCS)	
#	@echo $(COBJS)

CC=gcc

CFLAGS=-Wall

LDFLAGS=

$(TARGET): $(COBJS)
	$(CC) $(CFLAGS) $(LDFLAGS) $^ -o $@

%.o:%.c
	$(CC) $(CFLAGS) -c $<

run:
	./$(TARGET)

clean:
	rm $(TARGET) *.o

.phony:	run clean



















