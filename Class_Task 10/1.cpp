#include<iostream>
using namespace std;

const int size_array = 5;

class Queue{
	private:
		int my_array[size_array];
		int front, rear;
		
	public:
	  Queue(){
	  	front = -1;
	  	rear = -1;
	  }	
	  
	bool is_full(){
		if(rear == size_array - 1){
			return true;
		}
		else{
			return false;
		}
	}  
	
	bool is_empty(){
		if(front == rear){
			return true;
		}
		else{
			return false;
		}
	}
	
	void enqueue(int val){
		if(is_full()){
			cout<<"Queue is Full"<<endl;
		}
		else{
			my_array[++rear] = val;
		}
	}
	
	int dqueue(){
		if(is_empty()){
			cout<<"Queue is Empty"<<endl;
			return -1;
		}
		else{
			int values = my_array[++front];
			return values; 
		}
	}
	
	int get_front(){
		if(is_empty()){
			cout<<"Queue is Empty"<<endl;
			return -1;
		}
		else{
			return my_array[front + 1];
		}
	}
	
	void display(){
		if(is_empty()){
			cout<<"Queue is Empty"<<endl;
		}
		else{
			for(int i = front + 1; i <= rear; i++){
				cout<<my_array[i]<<"  ";
			}
			cout<<endl;
		}
	}
};

int main(){
	Queue qu;
	int choice, val;
	
	do{
		cout<<"Enqueue"<<endl;
		cout<<"2. Dequeue"<<endl;
		cout<<"3. Peek"<<endl;
		cout<<"4. Display"<<endl;
		cout<<"5. Exit"<<endl;
		cout<<"Enter your choice: ";
		cin>>choice;
		
		switch(choice){
			case 1:
				cout<<"Enter value: ";
				cin>>val;
				qu.enqueue(val);
				break;
				
			case 2:
				cout<<"Dequeued Element: "<<qu.dqueue()<<endl;
				break;
				
			case 3:
				cout<<"Front Element: "<<qu.get_front()<<endl;
				break;
				
			case 4:
				qu.display();
				break;
				
			case 5:
				cout<<"Program Exited"<<endl;
				break;
				
			default:
				cout<<"Invalid Choice"<<endl;
		}
		
	}while(choice != 5);
	
	return 0;
}

