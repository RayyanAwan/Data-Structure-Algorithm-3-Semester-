#include<iostream>
using namespace std;

class node {
public:
    int data;
    node* next;
    node* pre;

    node(int val) {
        data = val;
        next = NULL;
        pre = NULL;
    }
};

class Doubly_linked {
private:
    node* head;

public:
    Doubly_linked() {
        head = NULL;
    }

    void insert_Data_beg(int val) {
        node* temp = new node(val);

        if(head == NULL) {
            head = temp;
            return;
        }

        node* current = head;

        while(current->next != NULL) {
            current = current->next;
        }

        current->next = temp;
        temp->pre = current;
    }


    void insert_data_front(int val) {
        node* temp = new node(val);

        temp->data= val;
        temp->next = head;

        if(head != NULL) {
            head->pre = temp;
        }
        head = temp;
    }

    
    void specific_position(int val, int pos){
    	node* newnode = new node(val);
    	node* temp = head;
    	
    	if(temp ==  NULL && pos > 1){
			cout<< "Invalid position "<<endl;
			return;
		}
		
    	for(int i = 0; i < pos - 1; i++ ){
		temp = temp->next;
		}
		
		newnode->data = val;
		newnode->next = temp->next;
		newnode->pre= temp;
		
		if(temp->next != NULL){
			temp->next->pre = newnode;
		}
		temp->next = newnode;
	}





    void display_Data() {
        node* temp = head;
        
        while(temp != NULL){
        	cout<<temp->data<<" ";
        	temp= temp->next;
		}
		cout<<endl;
    }
};

int main() {
    Doubly_linked DL;

    DL.insert_Data_beg(10);
    DL.insert_Data_beg(20);
    DL.insert_Data_beg(30);

    cout<<"Original List: ";
    DL.display_Data();

    DL.insert_data_front(5);

    cout<<"After Insertion at Front: ";
    DL.display_Data();
    
    
    cout<<"Insert at Specification ";
    DL.specific_position(103,4);
     DL.display_Data();
    

    return 0;
}

