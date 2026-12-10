CC= g++ -g

all:
	$(CC) main.cpp parser.cpp printer.cpp -o lab6
clean:
	rm -f lab6
