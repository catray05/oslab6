#include "common.h"
#include <queue>
#include <algorithm>

vector<char> fb2i(vector<Process> p, int lastInstance)

{

vector<char> timeline(lastInstance,IDLE);
    vector<int> pservicetime;
    std::stable_sort(p.begin(),p.end(),[](Process p1, Process p2) { return p1.arrivaltime < p2.arrivaltime;});
    


    for(int i = 0 ; i < p.size(); i ++)
    {
        pservicetime.push_back(p[i].servicetime);
    }

    vector<queue<int>> levels(lastInstance+1);

    int t = 0;
    int count = 0;
    int l;

    while(t<lastInstance)
    {
        l = -1;
        while(count < p.size() && p[count].arrivaltime<= t)
        {
            levels[0].push(count);
            count++;
        }

        for (int i=0;i<levels.size();i++)
        {
            if(!levels[i].empty())
                {   l = i;
                    break;
                }
        
        }

        if (l == -1)
        {
            t++;
            continue; //idle
        }
        int i = levels[l].front();
        levels[l].pop();
        int quantum = 1 << l;
        for (int j=0; j < quantum; j++)
        {
            if(pservicetime[i] == 0 || t == lastInstance)
                break;
        timeline[t] = p[i].name;
        pservicetime[i]--;
        t++;
        }

        while(count < p.size() && p[count].arrivaltime<= t)
        {
            levels[0].push(count);
            count++;
        }

        bool allempty = true;
        int k = 0;
        while(k < levels.size())
        {
            if (levels[k].empty() == false)
                {allempty = false;
                break;}
            k++;
        }
        if(pservicetime[i] > 0 && allempty == false)
        {
            levels[l+1].push(i);
        }
        else if (pservicetime[i] > 0 && allempty == true)
        {
            levels[l].push(i);
        }

    }

    return timeline;



}