                                                LAB6 -- CPU SCHEDULE -- README
                                    Team members: Haneen Osama - 9580, Malak Hassan - 9502
1. Requierments
    all .cpp files, Makefile and test cases. You are required to support the makefile, 'make' command will be used. You are also required  to support the 'g++' command for the compiler.

2. Files and folders names (taken from ls command)
    Makefile   aging.cpp  fb1.cpp   fcfs.cpp  main.cpp    printer.cpp  spn.cpp  stats.cpp
README.md  common.h   fb2i.cpp  hrrn.cpp  parser.cpp  rr.cpp  srt.cpp  testcases/

3. Compiling
    To compile, run: make
    When you're done testing, run: make clean (It will clean the object made, lab6)

4. To test
    After running 'make', type in the following command with the corrosponding testfile of your choice:
        cat 01a-input.txt | ./lab6 | diff 01a-output.txt -
    If no result, then the testing was succesfull. diff makes sure the output of our code and the output file are identical.

5. Flow of control in code
    Behind the scenes of running the test command, main.cpp is the first code to start. It calls parser.cpp by parsing(); and then enters a for loop (in case more than one algorithm was intened) which then, enters a switch case to perform the required algorithm.

6. Algorithms
    We have 8 algorithms in this lab, numbered:
        1. FCFS (First Come First Serve)
        2. RR (Round Robin)
        3. SPN (Shortest Process Next)
        4. SRT (Shortest Remaining Time)
        5. HRRN (Highest Response Ratio Next)
        6. FB-1 (Feedback where all queues have q=1)
        7. FB-2i (Feedback where all queues have q = 2^i)
        8. Aging

7. Notes
    This code's output either trace or stats was built to ensure the output is identical to the file output given, since this lab is auto-graded, and even a simple space can flag a difference.
    All test files were tested : ALL passed successfully.
