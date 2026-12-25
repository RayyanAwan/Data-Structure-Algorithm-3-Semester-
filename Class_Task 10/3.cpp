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
		
	public:
		Queue(){
			front = rear = NULL;
		}	
		
		bool is_empty(){
			if(front == NULL){
				return true;
			}
			else{
				return false;
			}
		}
		
		void enque(int val){
			node* temp = new node(val);
			
			if(is_empty()){
				front = temp;
				rear = temp;
			}
			else{
				rear->next = temp;
				rear = temp;
			}
		}
		
		void dqueue(){
			if(is_empty()){
				cout<<"Queue is Empty"<<endl;
				return;
			}
			else{
				node* temp = front;
				int values = temp->data;
				
				front = front->next;
				
				if(front == NULL){
					rear = NULL;
				}
				
				cout<<"Deleted Element: "<<values<<endl;
				delete temp;
			}
		}
		
		void total_data(){
			int count = 0;
			node* current = front;
			
			while(current != NULL){
				count++;
				current = current->next;
			}
			
			cout<<"Total Nodes: "<<count<<endl;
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
};

int main(){
	Queue qu;
	int choice, val = 0;
	
	choice = 0;
	
	while(choice != 5){
		cout<<" Enqueue"<<endl;
		cout<<"2. Dequeue"<<endl;
		cout<<"3. Display"<<endl;
		cout<<"4. Count Nodes"<<endl;
		cout<<"5. Exit"<<endl;
		
		cout<<"Enter your choice: ";
		cin>>choice;
		
		switch(choice){
			case 1:
				cout<<"Enter value: ";
				cin>>val;
				qu.enque(val);
				break;
				
			case 2:
				qu.dqueue();
				break;
				
			case 3:
				qu.display();
				break;
				
			case 4:
				qu.total_data();
				break;
				
			case 5:
				cout<<"Program Exited"<<endl;
				break;
				
			default:
				cout<<"Invalid Choice"<<endl;
		}
	}
	
	return 0;
}

