#include<iostream>
#include<queue>
#include<stack>
using namespace std;

int main(){
    queue<int> qu;
    stack<int> st;
    
    int n, k, val;
    
    cout<<"Enter number of elements: ";
    cin>>n;
    
    for(int i = 0; i < n; i++){
        cout<<"Enter value: ";
        cin>>val;
        qu.push(val);
    }
    
    cout<<"Enter K: ";
    cin>>k;
    
    if(k < 0 || k > n){
        cout<<"Invalid K"<<endl;
        return 0;
    }
    
    for(int i = 0; i < k; i++){
        st.push(qu.front());
        qu.pop();
    }
    
    while(!st.empty()){
        qu.push(st.top());
        st.pop();
    }
    
    for(int i = 0; i < n-k; i++){
        qu.push(qu.front());
        qu.pop();
    }
    
    cout<<"Reversed Queue: ";
    
    while(!qu.empty()){
        cout<<qu.front()<<"  ";
        qu.pop();
    }
    
    return 0;
}

