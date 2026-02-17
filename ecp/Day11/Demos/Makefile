
# Make variables
#	variables are used to store values
# Syntax:
#		<variable name>=<value>
# to use a variable
#		$(variable name)

TARGET=demo09
CC=gcc

$(TARGET).out:	$(TARGET).o
	$(CC) $(TARGET).o -o $(TARGET).out

$(TARGET).o: $(TARGET).c
	$(CC) -c $(TARGET).c

run:
	./$(TARGET).out

clean:
	rm $(TARGET).out $(TARGET).o




