#include <iostream>
#include "common.h"
using namespace std;

int main(){

    parsing();
    
    cout << "mode: " << state << endl;
    cout << "algorithm: " << algorithm << endl;
    cout << "q: " << q << endl;
    cout << "lastInstance: " << lastInstance << endl;
    cout << "processnumber: " << processnumber << endl;

    for (size_t i = 0 ; i < processes.size(); i++)
    {
        cout << processes[i].name << " " 
            << processes[i].arrivaltime << " "
            << processes[i].servicetime << " "
            << processes[i].priority << endl;
    }



    return 0;
}