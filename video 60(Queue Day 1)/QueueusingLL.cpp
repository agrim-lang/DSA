#include<iostream>
#include<queue>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int data) {
        this->data = data;
        this->next = NULL;
    }
};

class Queue {
public:
    Node* front;
    Node* rear;

    Queue() {
        front = rear = NULL;
        cout << "Queue created using Linked List." << endl; // Output 1
    }

    void enqueue(int element) {
        Node* newNode = new Node(element);

        if (rear == NULL) {
            front = rear = newNode;
        }
        else {
            rear->next = newNode;
            rear = newNode;
        }

        cout << "Enqueued " << element << " to queue." << endl;
    }

    void dequeue() {
        if (front == NULL) {
            cout << "Queue UnderFlow when trying to dequeue." << endl;
            return;
        }

        Node* temp = front;
        int dequeuedData = temp->data;
        front = front->next;

        if (front == NULL) {
            rear = NULL;
        }

        delete temp;
        cout << "Dequeued " << dequeuedData << " from queue." << endl;
    }

    int peek() {
        if (front != NULL) {
            cout << "Front value is " << front->data << "." << endl;
            return front->data;
        }
        else {
            cout << "Queue is Empty. Cannot peek." << endl;
            return -1;
        }
    }

    bool isEmpty() {
        if (front == NULL) {
            cout << "Queue is currently empty." << endl;
            return true;
        }
        else {
            cout << "Queue is not empty." << endl;
            return false;
        }
    }
};

int main() {
    Queue q;  
    // Output: Queue created using Linked List.

    q.enqueue(10);  
    // Output: Enqueued 10 to queue.

    q.enqueue(20);  
    // Output: Enqueued 20 to queue.

    q.enqueue(30);  
    // Output: Enqueued 30 to queue.

    q.enqueue(40);  
    // Output: Enqueued 40 to queue.

    q.enqueue(50);  
    // Output: Enqueued 50 to queue.

    q.peek();       
    // Output: Front value is 10.

    q.dequeue();    
    // Output: Dequeued 10 from queue.

    q.peek();       
    // Output: Front value is 20.

    q.dequeue();    
    // Output: Dequeued 20 from queue.

    q.dequeue();    
    // Output: Dequeued 30 from queue.

    q.peek();       
    // Output: Front value is 40.

    q.isEmpty();    
    // Output: Queue is not empty.

    q.dequeue();    
    // Output: Dequeued 40 from queue.

    q.dequeue();    
    // Output: Dequeued 50 from queue.

    q.dequeue();    
    // Output: Queue UnderFlow when trying to dequeue.

    q.isEmpty();    
    // Output: Queue is currently empty.
}