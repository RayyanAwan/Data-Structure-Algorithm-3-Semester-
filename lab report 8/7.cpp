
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

    void delete_back(){
        if(head == nullptr){
            return;
        }

        if(head->next == nullptr){
            delete head;
            head = nullptr;
        }
        else{
            node* current = head;

            while(current->next->next != nullptr){
                current = current->next;
            }

            delete current->next;
            current->next = nullptr;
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

    li.delete_back();

    cout<<"After Deletion: ";
    li.display_data();

    return 0;
}
