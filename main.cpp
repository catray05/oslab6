#include <iostream>
#include "common.h"
using namespace std;

int main(){

    int algo,q;
    parsing();
    
    for(size_t i =0; i < commaalgo.size();i++)
    {
        algo = commaalgo[i].first;
        q = commaalgo[i].second;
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
        case 4:
        {
            vector<char> timeline=srt(processes,lastInstance);
            if(state == "trace")
            printOut(timeline,"SRT",lastInstance);
        else if (state == "stats")
                statsprint(timeline,"SRT",lastInstance);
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
        case 8:
        {
            vector<char> timeline=aging(processes,lastInstance,q);
            if(state == "trace")
            printOut(timeline,"Aging",lastInstance);
        else if (state == "stats")
                statsprint(timeline,"Aging",lastInstance);
            break;
        }
        default:
            cerr << "Unknown algorithm number" << endl;
        
    }
    }



    return 0;
}


//testing haga fel git