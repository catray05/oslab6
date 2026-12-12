#include "common.h"
#include <iomanip>
#include <iostream>


void statsprint(vector<char> timeline,string title, int lastInstance)
{

    cout << title << endl;


    for(size_t l = 0; l < processes.size(); l++)
    {
        processes[l].finishtime=0;
        for(size_t t =0; t<lastInstance;t++)
        {
            if(timeline[t] == processes[l].name)
                processes[l].finishtime=t+1;
        }
    }

    double NormTurn, mean;

    cout << left << setw(11) << "Process" << "|";
    int i = 0;
    cout << right;
    while( i < processes.size())
    {
        cout << setw(3) << processes[i].name << "  |";

        i++;
        
   }
   cout << endl;

    cout << left << setw(11) << "Arrival" << "|";
    i = 0;
    cout << right;
    while( i < processes.size())
    {
        cout << setw(3) << processes[i].arrivaltime<< "  |";

        i++;
        
   }
   cout<<endl;


   cout << left << setw(11) << "Service" << "|";
    i = 0;
    cout << right;
    while( i < processes.size())
    {
        cout << setw(3) << processes[i].servicetime<< "  |";

        i++;
        
   }
   cout << " "<< "Mean" << "|";

   cout<<endl;


   cout << left << setw(11) << "Finish" << "|";
    i = 0;
    cout << right;
    while( i < processes.size())
    {
        cout << setw(3) << processes[i].finishtime<< "  |";

        i++;
        
   }
   cout << "-----|";

   cout<<endl;


   cout << left << setw(11) << "Turnaround" << "|";
    i = 0;
    int turnaround=0;
    double turnaroundSum=0;
    cout << right;
    while( i < processes.size())
    {
        turnaround = processes[i].finishtime-processes[i].arrivaltime;
        cout << setw(3) << turnaround<< "  |";
        turnaroundSum = turnaroundSum + turnaround;
        i++;
        
   }
   double turnaroundMean = turnaroundSum / processes.size();
   cout << fixed << setprecision(2) << setw(5) << turnaroundMean << "|";

   cout<<endl;


   cout << left << setw(11) << "NormTurn" << "|";
    i = 0;
    double normTurn=0;
    double normTurnSum=0;
    cout << right;
    while( i < processes.size())
    {
        normTurn = (double)(processes[i].finishtime-processes[i].arrivaltime) / processes[i].servicetime; //turnaround / servicetime
        cout << " " << fixed << setprecision(2) << normTurn << "|";
        normTurnSum = normTurnSum + normTurn;
        i++;
        
   }
   double normTurnMean = normTurnSum / processes.size();
   cout << " " << fixed << setprecision(2) << normTurnMean <<  "|";

   cout<<endl;

    cout<<endl;




}