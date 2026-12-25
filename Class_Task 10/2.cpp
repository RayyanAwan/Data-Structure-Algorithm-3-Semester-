#include<iostream>
using namespace std;

const int arr_size = 5;

class Circular_queu{
	private:
		int arr[arr_size];
		int front, rare, count;
		int sum = 0;
	
	public:
		Circular_queu(){
			front = -1;
			rare = -1;
			count = 0;
		}

		bool is_full(){
			if(count == arr_size){
				return true;
			}
			else{
				return false;
			}
		}
		
		bool is_empty(){
			if(count == 0){
				return true;
			}
			else{
				return false;
			}
		}
		
		void enque(int val){
			if(is_full()){
				cout<<"Circular Queue is Full"<<endl;
				return;
			}
		
			if(is_empty()){
				front = 0;
				rare = 0;
			}		
			else{
				rare = (rare + 1) % arr_size;
			}
			
			arr[rare] = val;
			count++;
			sum = sum + val;
			
			cout<<"Number of elements: "<<count<<endl;
		}	
		
		void dqueue(){
			if(is_empty()){
				cout<<"Queue is Empty"<<endl;
				return;
			}

			int values = arr[front];
			cout<<"Deleted Element: "<<values<<endl;

			if(front == rare){
				front = -1;
				rare = -1;
			}
			else{
				front = (front + 1) % arr_size;
			}
			
			sum = sum - values;
			count--;
			
			cout<<"Number of elements: "<<count<<endl;
		}
		
		void diplay(){
			if(is_empty()){
				cout<<"Queue is Empty"<<endl;
				return;
			}

			int i = front;

			for(int j = 0; j < count; j++){
				cout<<arr[i]<<"  ";
				i = (i + 1) % arr_size;
			}

			cout<<endl;
		}
	   
		void display_sum(){
			cout<<"Sum of the CQ is: "<<sum<<endl;
		}
};

int main(){
	Circular_queu cq;
	
	cq.enque(10);
	cq.enque(20);
	cq.enque(30);
	cq.enque(40);
	cq.enque(50);
	
	cq.diplay();
	
	cq.dqueue();
	cq.dqueue();
	
	cq.enque(60);
	cq.enque(70);
	
	cq.diplay();
	
	cq.display_sum();
	
	return 0;
}

