#include<iostream>
using namespace std;

int getSum(int *arr, int n) {

    int sum = 0;
    for(int i=0; i<n; i++) {
        sum += arr[i];
    } 
    return sum;
}

int main() {

    int n;
    cin >> n;
    
    //variable size array
    int* arr = new int[n];

    //takign input of array
    for(int i=0; i<n; i++) {
        cin >> arr[i];
    }

    int ans = getSum(arr, n);

    cout << "answer is "<< ans << endl;

//case 1
    while(true) {
        int i = 5;
    }
// # ✅ No memory leak
// # i is a local variable inside the loop.
// # It gets stored in the stack, and destroyed after each iteration.
// # This just wastes CPU time, but not memory.
    
//case 2
    while(true) {
        int* ptr = new int;
    }
// # ❌ Memory leak
// # Every time new int is called, a new memory block is allocated on the heap.
// # But it is never deleted, and the ptr variable goes out of scope after each iteration.
// # Old memory is lost forever, causing memory to keep increasing → can crash the program/system after some time.

// 🛠 Optional Fix:
// If you want to avoid memory leak:

while(true) {
    int* ptr = new int;
    delete ptr;
}
// But even then, running an infinite loop without a break condition is usually bad practice.
}