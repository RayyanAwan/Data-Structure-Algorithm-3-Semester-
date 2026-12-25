#include<iostream>
#include<queue>
using namespace std;

class Process{
    public:
        string name;
        int burst;
        
        Process(string n, int b){
            name = n;
            burst = b;
        }
};

int main(){
    queue<Process> qu;
    
    int n, quantum, time = 0;
    
    cout<<"Enter number of processes: ";
    cin>>n;
    
    for(int i = 0; i < n; i++){
        string name;
        int burst;
        
        cout<<"Enter process name: ";
        cin>>name;
        
        cout<<"Enter burst time: ";
        cin>>burst;
        
        qu.push(Process(name, burst));
    }
    
    cout<<"Enter Time Quantum: ";
    cin>>quantum;
    
    if(quantum <= 0 || n <= 0){
        cout<<"Invalid Input"<<endl;
        return 0;
    }
    
    cout<<"Process Running Order: ";
    
    while(!qu.empty()){
        Process p = qu.front();
        qu.pop();
        
        cout<<p.name<<"  ";
        
        if(p.burst > quantum){
            time = time + quantum;
            p.burst = p.burst - quantum;
            
            qu.push(p);
        }
        else{
            time = time + p.burst;
            
            cout<<"Completion Time of "<<p.name<<" = "<<time<<endl;
        }
    }
    
    return 0;
}

