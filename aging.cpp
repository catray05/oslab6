#include "common.h"
#include <iostream>
#include <iomanip>
#include <queue>

vector<char> aging(vector<Process> processes, int lastInstance,int q){
    vector<char> timeline;
    vector<int> priorities;
    vector<int> waiting;
    int currtime=0;
    int i=0;
    while(currtime<lastInstance){
        while(i<processes.size()&&processes[i].arrivaltime<=currtime){
            waiting.push_back(i);
            priorities.push_back(processes[i].priority);
            i++;
        }
        if(waiting.empty()){
            timeline.push_back(IDLE);
            currtime++;
        }
        else{
            int bestpos=0;
            int chosenprocidx=0;
            int best=priorities[waiting[0]];
            for(int j=0;j<waiting.size();j++){
                if(priorities[waiting[j]]>best){
                    best=priorities[waiting[j]];
                    bestpos=j;
                }
            }
            chosenprocidx=waiting[bestpos];
            timeline.push_back(processes[chosenprocidx].name);
            currtime++;
        }
    }
    return timeline;
}