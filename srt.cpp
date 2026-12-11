#include "common.h"
#include <iostream>
#include <iomanip>
#include <queue>

vector<char> srt(vector<Process> processes, int lastInstance){
    vector<char> timeline;
    priority_queue<pair<int,int>, vector <pair<int,int>>, greater <pair<int,int>>> pq;
    int currtime=0;
    int i=0;
    while(currtime<lastInstance){
        while(i<processes.size()&&processes[i].arrivaltime<=currtime){
            pq.push(make_pair(processes[i].servicetime,i));
            i++;
        }
        if(pq.empty()){
            timeline.push_back(IDLE);
            currtime++;
        }
        else{
            int currprocservtime=pq.top().first;
            int currprocidx=pq.top().second;
            pq.pop();
            currprocservtime--;
            if(currprocservtime){
                pq.push(make_pair(currprocservtime,currprocidx));
            }
            timeline.push_back(processes[currprocidx].name);
            currtime++;
        }
    }
    return timeline;
}