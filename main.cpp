#include <iostream>
#include "common.h"
using namespace std;

int main(){

    parsing();
    
    switch(algo)
    {
        case 1:
        {
            vector<char> timeline=fcfs(processes,lastInstance);
            if(state == "trace")
                printOut(timeline,"FCFS",lastInstance);
            else if (state == "stats")
                statsprint(timeline,"FCFS",lastInstance);
            break;
        }
        case 2:
        {
            vector<char> timeline=rr(processes,lastInstance,q);
            if(state == "trace")
            printOut(timeline,"RR-" + to_string(q),lastInstance);
        else if (state == "stats")
                statsprint(timeline,"RR-" + to_string(q),lastInstance);
            break;
        }
        case 3:
        {
            vector<char> timeline=spn(processes,lastInstance);
            if(state == "trace")
            printOut(timeline,"SPN",lastInstance);
        else if (state == "stats")
                statsprint(timeline,"SPN",lastInstance);
            break;
        }
        case 5:
        {
            vector<char> timeline=hrrn(processes,lastInstance);
            if(state == "trace")
            printOut(timeline,"HRRN",lastInstance);
        else if (state == "stats")
                statsprint(timeline,"HRRN",lastInstance);
            break;
        }
        case 6:
        {
            vector<char> timeline=fb1(processes,lastInstance);
            if(state == "trace")
            printOut(timeline,"FB-1",lastInstance);
        else if (state == "stats")
                statsprint(timeline,"FB-1",lastInstance);
            break;
        }
        case 7:
        {
            vector<char> timeline=fb2i(processes,lastInstance);
            if(state == "trace")
            printOut(timeline,"FB-2i",lastInstance);
        else if (state == "stats")
                statsprint(timeline,"FB-2i",lastInstance);
            break;
        }
        default:
            cerr << "Unknown algorithm number" << endl;
        
    }



    return 0;
}


//testing haga fel git