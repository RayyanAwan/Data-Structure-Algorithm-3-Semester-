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

    // Insert at the end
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

    // Insertion at the start
    void insert_front(int val){
        node* temp = new node(val);
        temp->next = head;
        head = temp;
    }

    // Insertion at nth position
    void insertAtPosition(int val, int pos){
        node* temp = new node(val);

        if(pos < 0){
            cout<<"Invalid Position"<<endl;
            delete temp;
            return;
        }

        if(pos == 0){
            temp->next = head;
            head = temp;
            return;
        }

        node* current = head;

        for(int i = 0; i < pos-1 && current != nullptr; i++){
            current = current->next;
        }

        if(current == nullptr){
            cout<<"Position out of bounds"<<endl;
            delete temp;
            return;
        }

        temp->next = current->next;
        current->next = temp;
    }

    // Deletion at the start
    void delete_first(){
        if(head == nullptr){
            cout<<"List is empty"<<endl;
            return;
        }

        node* temp = head;
        head = head->next;
        delete temp;
    }

    // Deletion at nth position
    void deleteAtPosition(int pos){
        if(head == nullptr || pos < 0){
            cout<<"Invalid Position"<<endl;
            return;
        }

        if(pos == 0){
            node* temp = head;
            head = head->next;
            delete temp;
            return;
        }

        node* current = head;

        for(int i = 0; i < pos-1 && current != nullptr; i++){
            current = current->next;
        }

        if(current == nullptr || current->next == nullptr){
            cout<<"Position out of bounds"<<endl;
            return;
        }

        node* temp = current->next;
        current->next = temp->next;
        delete temp;
    }

    // Display linked list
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
    int size, num, pos, choice;

    cout<<"Enter size of the list: ";
    cin>>size;

    for(int i = 0; i < size; i++){
        cout<<"Enter element: ";
        cin>>num;
        li.insert_back(num);
    }

    cout<<"Original List: ";
    li.display_data();

    do{
        cout<<"Main Menu"<<endl;
        cout<<"1. Insertion at the start"<<endl;
        cout<<"2. Insertion at the nth position"<<endl;
        cout<<"3. Deletion at the start"<<endl;
        cout<<"4. Deletion at the nth position"<<endl;
        cout<<"5. Quit"<<endl;

        cout<<"Enter your choice: ";
        cin>>choice;

        switch(choice){

            case 1:
                cout<<"Enter number: ";
                cin>>num;

                li.insert_front(num);

                cout<<"Updated List: ";
                li.display_data();
                break;

            case 2:
                cout<<"Enter number: ";
                cin>>num;

                cout<<"Enter position: ";
                cin>>pos;

                li.insertAtPosition(num, pos);

                cout<<"Updated List: ";
                li.display_data();
                break;

            case 3:
                li.delete_first();

                cout<<"Updated List: ";
                li.display_data();
                break;

            case 4:
                cout<<"Enter position to delete: ";
                cin>>pos;

                li.deleteAtPosition(pos);

                cout<<"Updated List: ";
                li.display_data();
                break;

            case 5:
                cout<<"Program Terminated"<<endl;
                break;

            default:
                cout<<"Invalid Choice"<<endl;
        }

    }while(choice != 5);

    return 0;
}
