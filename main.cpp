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
            //printOut(timeline,"FCFS",lastInstance);
            statsprint(timeline,"FCFS",lastInstance);
            break;
        }
        case 2:
        {
            vector<char> timeline=rr(processes,lastInstance,q);
            printOut(timeline,"RR-" + to_string(q),lastInstance);
            break;
        }
        default:
            cerr << "Unknown algorithm number" << endl;
        
    }



    return 0;
}


//testing haga fel git