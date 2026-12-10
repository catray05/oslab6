#include "common.h"
#include <iostream>
#include <iomanip>
#include <queue>

vector<char> hrrn(vector<Process> processes, int lastInstance){
    vector<char> timeline;
    vector<int> waiting;
    int currtime=0;
    int i=0;
    int timewaiting;
    while(currtime<lastInstance){
        while(i<processes.size()&&processes[i].arrivaltime<=currtime){
            waiting.push_back(i);
            i++;
        }
        if(waiting.empty()){
            timeline.push_back(IDLE);
            currtime++;
        }
        else{
            double best=-1;
            int chosenprocidx=0;
            int bestpos=0;
            for(int j=0;j<waiting.size();j++){
                timewaiting=currtime-processes[waiting[j]].arrivaltime;
                double currratio=(double)(timewaiting+processes[waiting[j]].servicetime)/processes[waiting[j]].servicetime;
                if(currratio>best){
                    best=currratio;
                    bestpos=j;
                }
            }
            chosenprocidx=waiting[bestpos];
            waiting.erase(waiting.begin()+bestpos);
            for(int j=0;j<processes[chosenprocidx].servicetime&&currtime<lastInstance;j++){
                timeline.push_back(processes[chosenprocidx].name);
                currtime++;
            }
        }
    }
    return timeline;
}