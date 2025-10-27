#include<iostream>
#include<queue>
using namespace std;

class kQueue {

    public:
        int n;
        int k;
        int *front;
        int *rear;
        int *arr;
        int freeSpot;
        int *next;

    public:
        kQueue(int n, int k) {
            this -> n = n;
            this -> k = k;
            front = new int[k];
            rear = new int[k];
            for(int i=0; i<k; i++) {
                front[i] = -1;
                rear[i] = -1;
            }

            next = new int[n];
            for(int i=0; i<n; i++) {
                next[i] = i+1;
            }
            next[n-1] = -1;
            arr = new int[n];
            freeSpot = 0;
        }    

        int enqueue(int data, int qn) {

            // overflow
            if( freeSpot == -1) {
                cout << "No Empty space is present. Cannot insert " << data << " into queue " << qn << endl;
                return -1;
            }

            // find first free index
            int index = freeSpot;
            cout << "\nInserting " << data << " into queue " << qn << " at index " << index << endl;

            // update freespot
            freeSpot = next[index];
            cout << "Updated freeSpot to: " << freeSpot << endl;

            // check whether first element
            if(front[qn-1] == -1){
                front[qn-1] = index;
                cout << "This is the first element in queue " << qn << endl;
            }
            else{
                next[rear[qn-1]] = index;
                cout << "Linked index " << rear[qn-1] << " -> " << index << endl;
            }

            // update next
            next[index] = -1;

            // update rear
            rear[qn-1] = index;

            // push element
            arr[index] = data;

            cout << "Front[" << qn << "] = " << front[qn-1] << ", Rear[" << qn << "] = " << rear[qn-1] << endl;

            return data;
        }

        int dequeue(int qn) {
            // underflow 
            if(front[qn-1] == -1)
            {
                cout << "\nQueue UnderFlow in queue " << qn << endl;
                return -1;
            }

            // find index to pop
            int index = front[qn-1];
            cout << "\nRemoving element from queue " << qn << " at index " << index << " (value = " << arr[index] << ")" << endl;

            // front ko aage badhao
            front[qn-1] = next[index];
            cout << "Updated front[" << qn << "] to " << front[qn-1] << endl;

            // freeSlots ko manage karo
            next[index] = freeSpot;
            freeSpot = index;
            cout << "Updated freeSpot to: " << freeSpot << " and linked next[" << index << "] to previous free spot\n";

            return arr[index];
        }

};

int main() {

    kQueue q(10, 3);
    cout << "Pushed: " << q.enqueue(10, 1) << endl;
    cout << "Pushed: " << q.enqueue(15, 1) << endl;
    cout << "Pushed: " << q.enqueue(20, 2) << endl;
    cout << "Pushed: " << q.enqueue(25, 1) << endl;

    cout << "\nPopped: " << q.dequeue(1) << endl;
    cout << "Popped: " << q.dequeue(2) << endl;
    cout << "Popped: " << q.dequeue(1) << endl;
    cout << "Popped: " << q.dequeue(1) << endl;

    cout << "Popped: " << q.dequeue(1) << endl;
}