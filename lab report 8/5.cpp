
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

    void delete_node(int val){
        if(head == nullptr){
            return;
        }

        if(head->data == val){
            node* temp = head;
            head = head->next;
            delete temp;
            return;
        }

        node* current = head;

        while(current->next != nullptr && current->next->data != val){
            current = current->next;
        }

        if(current->next != nullptr){
            node* temp = current->next;
            current->next = temp->next;
            delete temp;
        }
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

    li.insert_back(25);
    li.insert_back(30);
    li.insert_back(35);
    li.insert_back(40);
    li.insert_back(45);

    cout<<"Before Deletion: ";
    li.display_data();

    li.delete_node(35);

    cout<<"After Deletion: ";
    li.display_data();

    return 0;
}
