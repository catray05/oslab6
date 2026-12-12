#include "common.h"
#include <string>
#include <vector>
#include <iostream>
#include <sstream>
using namespace std;


vector<pair<int,int>> commaalgo;
string state;
int lastInstance;
int processnumber;
vector <Process> processes = {};



void parsing(){



    
    getline(cin,state);



    string line;
    getline(cin,line);
    stringstream ss(line);
    string token;
    int algo, q;
    while( getline(ss,token,','))
    {
        q = -1;
        size_t pos = token.find('-');
    if(pos == string::npos) {
             //mfish - , rkm wahed
             algo = stoi(token);
    }
    else {
        string first = token.substr(0,pos);
        algo = stoi(first);
        string second = token.substr(pos+1);
        q = stoi(second);
        
    }
    commaalgo.push_back(make_pair(algo,q));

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

        
        int temp = stoi(pinformation.substr(pos2+1));
        p.servicetime = p.priority = temp;
        }
        processes.push_back(p);
       count = count - 1;
    }


}
