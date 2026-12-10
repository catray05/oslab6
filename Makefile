CC= g++ -g

all:
	$(CC) main.cpp stats.cpp  parser.cpp printer.cpp fcfs.cpp rr.cpp  -o lab6
clean:
	rm -f lab6
