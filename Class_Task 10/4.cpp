#include<iostream>
#include<queue>
using namespace std;

int main(){
    queue<int> qu;
    int n, val, sum = 0;
    
    cout<<"Enter number of elements: ";
    cin>>n;
    
    for(int i = 0; i < n; i++){
        cout<<"Enter value: ";
        cin>>val;
        qu.push(val);
    }
    
    if(qu.empty()){
        cout<<"Queue is Empty"<<endl;
        return 0;
    }
    
    cout<<"Front Element: "<<qu.front()<<endl;
    cout<<"Back Element: "<<qu.back()<<endl;
    cout<<"Queue Size: "<<qu.size()<<endl;
    
    cout<<"Queue Elements: ";
    
    while(!qu.empty()){
        int values = qu.front();
        cout<<values<<"  ";
        
        sum = sum + values;
        qu.pop();
    }
    
    cout<<endl;
    cout<<"Sum: "<<sum<<endl;
    cout<<"Average: "<<(double)sum/n<<endl;
    
    return 0;
}

