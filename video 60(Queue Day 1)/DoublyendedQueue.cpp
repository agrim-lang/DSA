#include<iostream>
using namespace std;

class Deque {
public:
    int *arr;
    int front;
    int rear;
    int size;

    // Constructor
    Deque(int n) {
        size = n;
        arr = new int[n];
        front = rear = -1;
        for (int i = 0; i < size; i++) arr[i] = -1;
        cout << "Deque created with size " << size << endl;
    }

    // Push at front
    void pushFront(int x) {
        if (isFull()) {
            cout << "Push Front " << x << ": Fail (Deque is Full)" << endl;
            return;
        } else if (isEmpty()) {
            front = rear = 0;
        } else if (front == 0 && rear != size - 1) {
            front = size - 1;
        } else {
            front--;
        }
        arr[front] = x;
        printDeque();
    }

    // Push at rear
    void pushRear(int x) {
        if (isFull()) {
            cout << "Push Rear " << x << ": Fail (Deque is Full)" << endl;
            return;
        } else if (isEmpty()) {
            front = rear = 0;
        } else if (rear == size - 1 && front != 0) {
            rear = 0;
        } else {
            rear++;
        }
        arr[rear] = x;
        printDeque();
    }

    // Pop from front
    int popFront() {
        if (isEmpty()) {
            cout << "Pop Front: Fail (Deque is Empty)" << endl;
            return -1;
        }

        int ans = arr[front];
        arr[front] = -1;

        if (front == rear) {
            front = rear = -1;
        } else if (front == size - 1) {
            front = 0;
        } else {
            front++;
        }

        printDeque();
        return ans;
    }

    // Pop from rear
    int popRear() {
        if (isEmpty()) {
            cout << "Pop Rear: Fail (Deque is Empty)" << endl;
            return -1;
        }

        int ans = arr[rear];
        arr[rear] = -1;

        if (front == rear) {
            front = rear = -1;
        } else if (rear == 0) {
            rear = size - 1;
        } else {
            rear--;
        }

        printDeque();
        return ans;
    }

    // Get front element
    int getFront() {
        if (isEmpty()) return -1;
        return arr[front];
    }

    // Get rear element
    int getRear() {
        if (isEmpty()) return -1;
        return arr[rear];
    }

    // Check if empty
    bool isEmpty() {
        return front == -1;
    }

    // Check if full
    bool isFull() {
        return ((front == 0 && rear == size - 1) || (rear + 1) % size == front);
    }

    // Print current deque elements
    void printDeque() {
        if (isEmpty()) {
            cout << "Deque: Empty" << endl;
            return;
        }

        cout << "Deque: ";
        int i = front;
        while (true) {
            cout << arr[i] << " ";
            if (i == rear) break;
            i = (i + 1) % size;
        }
        cout << "   [Front: " << front << ", Rear: " << rear << "]" << endl;
    }
};

// Main Function
int main() {
    Deque dq(5);  // Create a deque of size 5

    cout << "\n-- Push Operations --" << endl;
    dq.pushRear(10);
    dq.pushRear(20);
    dq.pushFront(5);
    dq.pushFront(3);
    dq.pushRear(30);
    dq.pushRear(40); // Should fail

    cout << "\n-- Get Front and Rear --" << endl;
    cout << "Front Element: " << dq.getFront() << endl;
    cout << "Rear Element: " << dq.getRear() << endl;

    cout << "\n-- Pop Operations --" << endl;
    cout << "Pop Front: " << dq.popFront() << endl;
    cout << "Pop Rear: " << dq.popRear() << endl;

    cout << "\n-- Get Front and Rear After Pop --" << endl;
    cout << "Front Element: " << dq.getFront() << endl;
    cout << "Rear Element: " << dq.getRear() << endl;

    cout << "\n-- Status --" << endl;
    cout << "Is Empty? " << (dq.isEmpty() ? "Yes" : "No") << endl;
    cout << "Is Full? " << (dq.isFull() ? "Yes" : "No") << endl;
}