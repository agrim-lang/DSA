#include<iostream>
#include<queue>
using namespace std;

class Queue {
public:
    int* arr;
    int qfront;
    int rear; 
    int size;

    Queue(int size) {
        this->size = size;
        arr = new int[size];
        qfront = 0;
        rear = 0;
        cout << "Queue created with size " << size << endl;
    }

    bool isEmpty() {
        if (qfront == rear) {
            cout << "Queue is empty check: TRUE" << endl;
            return true;
        } else {
            cout << "Queue is empty check: FALSE" << endl;
            return false;
        }
    }

    void enqueue(int data) {
        if (rear == size) {
            cout << "Enqueue failed! Queue is Full. Cannot insert " << data << endl;
        } else {
            arr[rear] = data;
            cout << "Enqueued: " << data << " at index " << rear << endl;
            rear++;
        }
    }

    void dequeue() {
        if (qfront == rear) {
            cout << "Dequeue failed! Queue is already empty." << endl;
        } else {
            cout << "Dequeued: " << arr[qfront] << " from index " << qfront << endl;
            arr[qfront] = -1;
            qfront++;
            if (qfront == rear) {
                cout << "Queue is now empty after dequeue. Resetting front and rear to 0." << endl;
                qfront = 0;
                rear = 0;
            }
        }
    }

    int front() {
        if (qfront == rear) {
            cout << "Front check: Queue is empty. Returning -1." << endl;
            return -1;
        } else {
            cout << "Current front value is: " << arr[qfront] << " at index " << qfront << endl;
            return arr[qfront];
        }
    }
};

int main() {
    Queue q(5); // Create a queue of size 5

    cout << "\n-- Enqueue Operations --" << endl;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    cout << "\n-- Front Element Check --" << endl;
    q.front();

    cout << "\n-- Dequeue Operation --" << endl;
    q.dequeue();

    cout << "\n-- Front Element Check Again --" << endl;
    q.front();

    cout << "\n-- More Enqueue Operations --" << endl;
    q.enqueue(40);
    q.enqueue(50);
    q.enqueue(60); // Should print "Queue is Full"

    cout << "\n-- Dequeueing All Elements --" << endl;
    while (!q.isEmpty()) {
        cout << "Dequeuing element: " << q.front() << endl;
        q.dequeue();
    }

    cout << "\n-- Final Empty Check --" << endl;
    q.isEmpty();
}