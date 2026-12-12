#include "common.h"
#include <iostream>
#include <iomanip>

void printOut(vector<char> timeline, string title, int lastInstance)
{

    for(size_t l = 0; l < processes.size(); l++)
    {
        processes[l].finishtime=0;
        for(size_t t =0; t<lastInstance;t++)
        {
            if(timeline[t] == processes[l].name)
                processes[l].finishtime=t+1;
        }
    }
    if(title.substr(0,5)=="Aging"){ //LW AGING!!!!!!!
        for(size_t i=0;i<processes.size();i++)
            processes[i].finishtime=lastInstance;
    }


    cout << left << setw(6) << title; //pad to the left 6 characters 3shan lw titles 22sr mn tanya yakhdo nfs mesa7a

    for(size_t k = 0; k <= lastInstance; k++)
    {
        
        cout << k%10 << ' ';
    }
    cout << endl;

    int countdashed = 6 + 2 * (lastInstance + 1);
    while(countdashed > 0)
    {
        cout <<'-';
        countdashed--;
    }
    cout << endl;
    
    for(size_t j = 0; j < processes.size(); j++)
    {
        cout << left << setw(6) << processes[j].name;

    Process p = processes[j];
    
    int i = 0;
    while( i < lastInstance)
    {
        cout << '|';

        if (timeline[i] == p.name)
            cout << '*';
        else if (i >= p.arrivaltime && i < p.finishtime)
            cout << '.';
        else
            cout << ' ';

        i++;
        
   }
        cout << '|' << ' ' << endl;
    }
    int countdashed2 = 6 + 2 * (lastInstance + 1);
    while(countdashed2 > 0)
    {
        cout <<'-';
        countdashed2--;
    }
    cout << endl;
    cout << endl;

}