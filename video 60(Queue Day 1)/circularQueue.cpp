#include<iostream>
using namespace std;

class CircularQueue {
public:
    int* arr;
    int front;
    int rear;
    int size;

    // Constructor
    CircularQueue(int n) {
        size = n;
        arr = new int[size];
        front = rear = -1;
        for (int i = 0; i < size; i++) arr[i] = -1;
        cout << "Circular Queue created with size " << size << endl;
    }

    // Enqueue
    void enqueue(int value) {
        if ((front == 0 && rear == size - 1) || (rear == (front - 1 + size) % size)) {
            cout << "Queue is Full. Cannot insert " << value << endl;
            return;
        }

        if (front == -1) {
            front = rear = 0;
        } else if (rear == size - 1 && front != 0) {
            rear = 0;
        } else {
            rear++;
        }

        arr[rear] = value;
    }

    // Dequeue
    void dequeue() {
        if (front == -1) {
            cout << "Queue is Empty" << endl;
            return;
        }

        arr[front] = -1;

        if (front == rear) {
            front = rear = -1;
        } else if (front == size - 1) {
            front = 0;
        } else {
            front++;
        }
    }

    // Print current state of the queue
    void printQueue() {
        if (front == -1) {
            cout << "Queue: Empty" << endl;
            return;
        }

        cout << "Queue: ";
        int i = front;
        while (true) {
            cout << arr[i] << " ";
            if (i == rear) break;
            i = (i + 1) % size;
        }
        cout << endl;
    }
};

// Main function
int main() {
    CircularQueue q(5);  // Circular Queue of size 5

    cout << "\n-- Enqueue Operations --" << endl;
    q.enqueue(10); q.printQueue();
    q.enqueue(20); q.printQueue();
    q.enqueue(30); q.printQueue();
    q.enqueue(40); q.printQueue();
    q.enqueue(50); q.printQueue();  // Queue becomes full here
    q.enqueue(60); q.printQueue();  // Should print "Queue is Full"

    cout << "\n-- Dequeue Operations --" << endl;
    q.dequeue(); q.printQueue();
    q.dequeue(); q.printQueue();

    cout << "\n-- Enqueue Again to Check Circular Nature --" << endl;
    q.enqueue(60); q.printQueue();
    q.enqueue(70); q.printQueue();

    cout << "\n-- Try Enqueue When Full Again --" << endl;
    q.enqueue(80); q.printQueue();  // Should print "Queue is Full"

    cout << "\n-- Dequeue Remaining Elements --" << endl;
    q.dequeue(); q.printQueue();
    q.dequeue(); q.printQueue();
    q.dequeue(); q.printQueue();
    q.dequeue(); q.printQueue();
    q.dequeue(); q.printQueue();  // Last valid element
    q.dequeue(); q.printQueue();  // Should print "Queue is Empty"
}

/*  if ((front == 0 && rear == size - 1) || (rear == (front - 1 + size) % size))    */

// Check if Deque is Full:
// 1. Case 1: Linear Fill - front is at 0 and rear is at last index (size - 1)
//    Example: size = 5, front = 0, rear = 4 → queue is full linearly
//    Indexes:  [10, 20, 30, 40, 50]
//              ↑                 ↑
//           front              rear

// 2. Case 2: Circular Fill - rear is just behind front in circular manner
//    This means rear wrapped around and occupied the index just before front
//    Use modulo to handle wrap-around safely:
//        (front - 1 + size) % size
//    Example:
//        size = 5
//        After a few pushes/pops:
//            front = 2
//            rear = 1
//        Evaluate: (2 - 1 + 5) % 5 = 6 % 5 = 1 → rear == 1 → FULL
//    Visual representation:
//        Indexes: [60, 70, -, 40, 50]
//                  ↑       ↑
//                rear    front