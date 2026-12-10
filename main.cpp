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
            printOut(timeline,"FCFS",lastInstance);
            break;
        }
        case 2:
        {
            vector<char> timeline=rr(processes,lastInstance,q);
            printOut(timeline,"RR-" + to_string(q),lastInstance);
            break;
        }
        case 3:
        {
            vector<char> timeline=spn(processes,lastInstance);
            printOut(timeline,"SPN",lastInstance);
            break;
        }
        case 5:
        {
            vector<char> timeline=hrrn(processes,lastInstance);
            printOut(timeline,"HRRN",lastInstance);
            break;
        }
        default:
            cerr << "Unknown algorithm number" << endl;
        
    }



    return 0;
}


//testing haga fel git