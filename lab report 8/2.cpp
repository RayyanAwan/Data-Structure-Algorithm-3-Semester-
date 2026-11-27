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

    void insert_front(int val){
        node* temp = new node(val);
        temp->next = head;
        head = temp;
    }

    void display_data(){
        node* temp = head;
        while(temp != nullptr){
            cout<<temp->data<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
};

int main(){
    List li;

    li.insert_front(25);
    li.insert_front(30);
    li.insert_front(35);
    li.insert_front(40);
    li.insert_front(45);

    li.display_data();

    return 0;
}
