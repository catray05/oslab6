CC= g++ -g

all:
	$(CC) main.cpp fb1.cpp fb2i.cpp  stats.cpp  parser.cpp printer.cpp fcfs.cpp rr.cpp hrrn.cpp spn.cpp srt.cpp aging.cpp -o lab6
clean:
	rm -f lab6
