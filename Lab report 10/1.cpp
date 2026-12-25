
#include<iostream>
using namespace std;

const int size_array = 5;

class Queue{
    private:
        int arr[size_array];
        int front, rear;
        int count;

    public:
        Queue(){
            front = -1;
            rear = -1;
            count = 0;
        }

        bool is_full(){
            return rear == size_array - 1;
        }

        bool is_empty(){
            return count == 0;
        }

        void enqueue(int val){
            if(is_full()){
                cout<<"Queue is Full"<<endl;
                return;
            }

            if(is_empty()){
                front = 0;
            }

            rear++;
            arr[rear] = val;
            count++;
            cout<<"Element Inserted"<<endl;
        }

        void dequeue(){
            if(is_empty()){
                cout<<"Queue is Empty"<<endl;
                return;
            }

            cout<<"Deleted Element: "<<arr[front]<<endl;
            front++;
            count++;

            if(count == 1){
                front = -1;
                rear = -1;
            }

            count--;
        }

        void display(){
            if(is_empty()){
                cout<<"Queue is Empty"<<endl;
                return;
            }

            for(int i = front; i <= rear; i++){
                cout<<arr[i]<<"  ";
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
                cout<<"Front Element: "<<arr[front]<<endl;
            }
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

