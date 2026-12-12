#ifndef COMMON_H //if common_h mesh defined lesa
#define COMMON_H //define dlw2ty, 22ra kol haga


//3shan tst3mle el .h hoty f awel el .cpp files #include common.h

#include <vector>
#include <string>
using namespace std;


//el time int 3shan howa whole number, 0, 1, 20, etc..
struct Process {
    char name;
    int arrivaltime;
    int servicetime;
    int finishtime; //da akher m3ad el process hatkhls feh. last running slot + 1, process eli el last slot bt3ha 19 3ndha finish time 20
    int priority;
};

const char IDLE = '%'; //idle blnesba ll cpu, de ay symbol 3ady 3shan bs lama n trace n3rf en el % y3ne el cpu fady




extern vector<pair<int,int>> commaalgo;;
extern string state;
extern int lastInstance;
extern int processnumber;
extern vector<Process> processes;





//kol algorithm hatrg3le timeline, fa vector ashal haga
//el timeline feha lastInstance entries, kol entry heya time unit wahda
//entry i y3ne meen sh8al mn time i le time i+1
//lw el lastInstance = 20 fa el time points mn 0 l 20, bs el entries 20 (mn index 0 le 19)
vector<char> fcfs(vector<Process>, int lastInstance);
vector<char> rr(vector<Process>, int lastInstance,int q);
vector<char> spn(vector<Process>, int lastInstance);
vector<char> srt(vector<Process>, int lastInstance);
vector<char> hrrn(vector<Process>, int lastInstance);
vector<char> fb1(vector<Process>, int lastInstance);
vector<char> fb2i(vector<Process>, int lastInstance);
vector<char> aging(vector<Process>, int lastInstance,int q);

//fel rr wel aging htla2y q, de quantum. Maximum number of time units eli el process mmkn t run lehad ma tfksha w takhod wahda tanya

void parsing();
void printOut(vector<char> timeline, string title, int lastInstance);
void statsprint(vector<char> timeline,string title, int lastInstance);
#endif //b2fl el if eli fo2. Y3ne lw mesh defined, edkhol 22ra. lw defined, dont.
//de btfdne f hetet en lw kaza wahda include el common_h fa matknsh mtkrra ktir, compiler hayday2 
//mesh 'make it pretty' issue, de COMPILER issue