#include <iostream>
using namespace std;

class Queue {
    int arr[5];
    int front;
    int rear;
    int count;

public:
    Queue() {
        front = -1;
        rear = -1;
        count = 0;
    }

    bool is_empty() {
        return count == 0;
    }

    bool is_full() {
        return count == 5;
    }

    void enqueue(int value) {
        if (is_full()) {
            cout << "Queue is Full" << endl;
            return;
        }

        if (is_empty()) {
            front = 0;
        }

        rear++;
        arr[rear] = value;
        count++;

        cout << "Inserted Element: " << value << endl;
    }

    void dequeue() {
        if (is_empty()) {
            cout << "Queue is Empty" << endl;
            return;
        }

        cout << "Deleted Element: " << arr[front] << endl;

        if (front == rear) {
            front = -1;
            rear = -1;
        }
        else {
            front++;
        }

        count--;
    }

    void display() {
        if (is_empty()) {
            cout << "Queue is Empty" << endl;
            return;
        }

        cout << "Queue Elements: ";

        for (int i = front; i <= rear; i++) {
            cout << arr[i] << " ";
        }

        cout << endl;
    }

    void total_count() {
        cout << "Total Elements: " << count << endl;
    }

    void peek() {
        if (is_empty()) {
            cout << "Queue is Empty" << endl;
            return;
        }

        cout << "Front Element: " << arr[front] << endl;
    }
};

int main() {
    Queue q;
    int choice = 0;
    int value;

    while (choice != 7) {
        cout << endl;
        cout << "----- QUEUE MENU -----" << endl;
        cout << "1. Enqueue" << endl;
        cout << "2. Dequeue" << endl;
        cout << "3. Display" << endl;
        cout << "4. Count" << endl;
        cout << "5. Is Empty" << endl;
        cout << "6. Peek" << endl;
        cout << "7. Quit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                q.enqueue(value);
                break;

            case 2:
                q.dequeue();
                break;

            case 3:
                q.display();
                break;

            case 4:
                q.total_count();
                break;

            case 5:
                if (q.is_empty()) {
                    cout << "Queue is Empty" << endl;
                }
                else {
                    cout << "Queue is Not Empty" << endl;
                }
                break;

            case 6:
                q.peek();
                break;

            case 7:
                cout << "Program Exited" << endl;
                break;

            default:
                cout << "Invalid Choice" << endl;
        }
    }

    return 0;
}
