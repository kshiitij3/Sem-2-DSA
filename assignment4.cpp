#include <iostream>
#include <vector>
using namespace std;

class myQueue {
    vector<string> q;
    int start;
    int end;
    int currsize;
    int size;

public:
    myQueue(int n) {
        q.resize(n);
        start = -1;
        end = -1;
        currsize = 0;
        size = n;
    }

    bool isEmpty() {
        return currsize == 0;
    }

    bool isFull() {
        return currsize == size;
    }

    // Add customer
    void enqueue(string name) {
        if (isFull()) {
            cout << "Queue is FULL! Cannot add customer.\n";
            return;
        }

        if (start == -1 && end == -1) {
            start = 0;
            end = 0;
        } else {
            end = (end + 1) % size;
        }

        q[end] = name;
        currsize++;

        cout << name << " added to the queue.\n";
    }

    // Remove customer
    void dequeue() {
        if (isEmpty()) {
            cout << "Queue is EMPTY! No customer to process.\n";
            return;
        }

        cout << "Processing customer: " << q[start] << endl;

        if (start == end) {
            start = -1;
            end = -1;
        } else {
            start = (start + 1) % size;
        }

        currsize--;
    }

    // Show current queue
    void display() {
        if (isEmpty()) {
            cout << "Queue is EMPTY.\n";
            return;
        }

        cout << "Current Queue: ";

        int i = start;
        while (true) {
            cout << q[i] << " ";

            if (i == end) break;
            i = (i + 1) % size;
        }

        cout << endl;
    }
};

int main() {
    int n;
    cout << "Enter size of queue: ";
    cin >> n;

    myQueue Q(n);

    while (true) {
        cout << "\n--- Customer Queue Menu ---\n";
        cout << "1. Enqueue (Add Customer)\n";
        cout << "2. Dequeue (Process Customer)\n";
        cout << "3. Display Queue\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";

        int choice;
        cin >> choice;

        if (choice == 1) {
            string name;
            cout << "Enter customer name: ";
            cin >> name;
            Q.enqueue(name);
        } 
        else if (choice == 2) {
            Q.dequeue();
        } 
        else if (choice == 3) {
            Q.display();
        } 
        else if (choice == 4) {
            cout << "Exiting program...\n";
            break;
        } 
        else {
            cout << "Invalid choice! Try again.\n";
        }
    }

    return 0;
}
