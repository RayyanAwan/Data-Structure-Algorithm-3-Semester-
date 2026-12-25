#include<iostream>
#include<stack>
using namespace std;

class MyQueue{
    private:
        stack<int> s1, s2;
        
    public:
        void enqueue(int x){
            s1.push(x);
        }
        
        void dequeue(){
            if(isEmpty()){
                cout<<"Queue is Empty"<<endl;
                return;
            }
            
            if(s2.empty()){
                while(!s1.empty()){
                    s2.push(s1.top());
                    s1.pop();
                }
            }
            
            cout<<"Deleted Element: "<<s2.top()<<endl;
            s2.pop();
        }
        
        int front(){
            if(isEmpty()){
                cout<<"Queue is Empty"<<endl;
                return -1;
            }
            
            if(s2.empty()){
                while(!s1.empty()){
                    s2.push(s1.top());
                    s1.pop();
                }
            }
            
            return s2.top();
        }
        
        bool isEmpty(){
            return s1.empty() && s2.empty();
        }
};

int main(){
    MyQueue qu;
    
    qu.enqueue(10);
    qu.enqueue(20);
    qu.enqueue(30);
    qu.enqueue(40);
    qu.enqueue(50);
    qu.enqueue(60);
    
    cout<<"Front Element: "<<qu.front()<<endl;
    
    qu.dequeue();
    qu.dequeue();
    qu.dequeue();
    qu.dequeue();
    
    cout<<"Front Element: "<<qu.front()<<endl;
    
    return 0;
}

