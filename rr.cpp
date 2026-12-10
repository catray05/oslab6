#include "common.h"
#include <queue>
#include <algorithm>

vector<char> rr(vector<Process> p, int lastInstance,int q)
{
    vector<char> timeline(lastInstance,IDLE);
    vector<int> pservicetime;
    std::stable_sort(p.begin(),p.end(),[](Process p1, Process p2) { return p1.arrivaltime < p2.arrivaltime;});
    


    for(int i = 0 ; i < p.size(); i ++)
    {
        pservicetime.push_back(p[i].servicetime);
    }



    queue<int> processindex;

    int t = 0;
    int count = 0;


    while( t < lastInstance)
    {

        while(count < p.size() && p[count].arrivaltime <= t)
        {
            processindex.push(count);
            count++;
        }
        if (processindex.empty())
        {
            t++;
            continue; //idle
        }
        int i = processindex.front();
        processindex.pop();

        for(int k = 0 ; k < q; k++)
        {
            if(pservicetime[i] == 0 || t == lastInstance)
                break;
        
        timeline[t] = p[i].name;
        t++;
        pservicetime[i]--;

        while(count < p.size() && p[count].arrivaltime <= t)
        {
            processindex.push(count);
            count++;
        }
        
        }

        if(pservicetime[i] > 0)
        {
            processindex.push(i);
        }
        

        
    }

    return timeline;



}