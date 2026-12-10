#include "common.h"
#include <string>
#include <vector>
#include <iostream>
using namespace std;

int algorithm;
int q = -1;
string state;
int lastInstance;
int processnumber;
vector <Process> processes = {};




void parsing(){

    getline(cin,state);


    string token;
    getline(cin,token);
    
    size_t pos = token.find('-');
    if(pos == string::npos) {
        //mfish - , rkm wahed
        algorithm = stoi(token);
    }
    else {
        string first = token.substr(0,pos);
        algorithm = stoi(first);
        string second = token.substr(pos+1);
        q = stoi(second);
        
    }

    string lastinst;
    getline(cin,lastinst);
    lastInstance = stoi(lastinst);

    string pn;
    getline(cin,pn);
    processnumber = stoi(pn);

    

    int count = processnumber;
    string pinformation;
    while(count > 0)
    {   
        Process p;
        p={};
        getline(cin,pinformation);
        size_t pos = pinformation.find(',');
        size_t pos2 = pinformation.find(',', pos+1);
        if(pos == string::npos || pos2 == string::npos) {
        cerr << "Unprovided parameters for process!" << endl;
        exit(1);
        }
        else {
        p.name = pinformation[0];
        
        string arrtime = pinformation.substr(pos+1,pos2-pos-1);
        p.arrivaltime = stoi(arrtime);

        if (algorithm == 8)
        {
            string pr = pinformation.substr(pos2+1);
            p.priority = stoi(pr);
        }
        else{
            string st = pinformation.substr(pos2+1);
            p.servicetime = stoi(st);
        }
        
        }
        processes.push_back(p);
;        count = count - 1;
    }


}
