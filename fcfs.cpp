#include "common.h"
#include <algorithm>
#include <vector>



vector<char> fcfs(vector<Process> p, int lastInstance)
{
    vector<char> timeline(lastInstance,IDLE);
    std::stable_sort(p.begin(),p.end(),[](Process p1, Process p2) { return p1.arrivaltime < p2.arrivaltime;});

    int t = 0;
    for(int i = 0; i < p.size(); i++)
    {
        if (t < p[i].arrivaltime)
        {
            t = p[i].arrivaltime;
        }
        for(int i2 = 0 ; i2 < p[i].servicetime; i2++)
        {
            if(t<lastInstance)
            {
                timeline[t] = p[i].name;
                t++;
            }
            
        }
    }
    return timeline;



}