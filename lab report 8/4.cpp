
#include<iostream>
using namespace std;

class node{
    public:
        int data;
        node* next;

    node(int val){
        data = val;
        next = nullptr;
    }
};

class List{
    private:
        node* head;

    public:
        List(){
            head = nullptr;
        }

    void insert_back(int val){
        node* temp = new node(val);

        if(head == nullptr){
            head = temp;
        }
        else{
            node* current = head;

            while(current->next != nullptr){
                current = current->next;
            }

            current->next = temp;
        }
    }

    void search_data(int val){
        node* temp = head;
        int pos = 1;

        while(temp != nullptr){
            if(temp->data == val){
                cout<<"Element found at position: "<<pos<<endl;
                return;
            }

            temp = temp->next;
            pos++;
        }

        cout<<"Element not found"<<endl;
    }
};

int main(){
    List li;

    li.insert_back(25);
    li.insert_back(30);
    li.insert_back(35);
    li.insert_back(40);
    li.insert_back(45);

    li.search_data(35);

    return 0;
}
