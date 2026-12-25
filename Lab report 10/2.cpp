#include<iostream>
using namespace std;

class node{
    public:
        int data;
        node* next;

        node(int val){
            data = val;
            next = NULL;
        }
};

class Queue{
    private:
        node* front;
        node* rear;
        int count;

    public:
        Queue(){
            front = NULL;
            rear = NULL;
            count = 0;
        }

        bool is_empty(){
            return front == NULL;
        }

        void enqueue(int val){
            node* temp = new node(val);

            if(is_empty()){
                front = temp;
                rear = temp;
            }
            else{
                rear->next = temp;
                rear = temp;
            }

            count++;
            cout<<"Element Inserted"<<endl;
        }

        void dequeue(){
            if(is_empty()){
                cout<<"Queue is Empty"<<endl;
                return;
            }

            node* temp = front;

            cout<<"Deleted Element: "<<temp->data<<endl;

            front = front->next;

            if(front == NULL){
                rear = NULL;
            }

            delete temp;
            count--;
        }

        void display(){
            if(is_empty()){
                cout<<"Queue is Empty"<<endl;
                return;
            }

            node* current = front;

            while(current != NULL){
                cout<<current->data<<"  ";
                current = current->next;
            }

            cout<<endl;
        }

        void total_count(){
            cout<<"Total Elements: "<<count<<endl;
        }

        void peek(){
            if(is_empty()){
                cout<<"Queue is Empty"<<endl;
            }
            else{
                cout<<"Front Element: "<<front->data<<endl;
            }
        }

        ~Queue(){
            while(front != NULL){
                node* temp = front;
                front = front->next;
                delete temp;
            }
            rear = NULL;
        }
};

int main(){
    Queue qu;
    int choice, val = 0;

    choice = 0;

    while(choice != 7){
        cout<<endl;
        cout<<"1. Enqueue"<<endl;
        cout<<"2. Dequeue"<<endl;
        cout<<"3. Display"<<endl;
        cout<<"4. Count"<<endl;
        cout<<"5. Is Empty"<<endl;
        cout<<"6. Peek"<<endl;
        cout<<"7. Quit"<<endl;

        cout<<"Enter Choice: ";
        cin>>choice;

        switch(choice){
            case 1:
                cout<<"Enter Value: ";
                cin>>val;
                qu.enqueue(val);
                break;

            case 2:
                qu.dequeue();
                break;

            case 3:
                qu.display();
                break;

            case 4:
                qu.total_count();
                break;

            case 5:
                if(qu.is_empty()){
                    cout<<"Queue is Empty"<<endl;
                }
                else{
                    cout<<"Queue is Not Empty"<<endl;
                }
                break;

            case 6:
                qu.peek();
                break;

            case 7:
                cout<<"Program Exited"<<endl;
                break;

            default:
                cout<<"Invalid Choice"<<endl;
        }
    }

    return 0;
}

