#include<iostream>
#include<queue>
using namespace std;

int solve(int *arr, int n, int k) {

    deque<int> maxi(k);
    deque<int> mini(k);

    // Addition of first k size window
    for(int i=0; i<k; i++) {

        while(!maxi.empty() && arr[maxi.back()] <= arr[i])
            maxi.pop_back();

        while(!mini.empty() && arr[mini.back()] >= arr[i])
            mini.pop_back();

        maxi.push_back(i);
        mini.push_back(i);
    }

    int ans = 0;
    cout << "After first window:\n";
    cout << "maxi.front() = " << arr[maxi.front()] << ", mini.front() = " << arr[mini.front()] << endl;

    ans += arr[maxi.front()] + arr[mini.front()];
    cout << "Added to ans: " << arr[maxi.front()] << " + " << arr[mini.front()] 
         << " = " << arr[maxi.front()] + arr[mini.front()] << endl;

    // Remaining windows
    for(int i = k; i < n; i++) {

        cout << "\nProcessing index: " << i << ", element: " << arr[i] << endl;

        // Removal of out-of-window elements
        while(!maxi.empty() && i - maxi.front() >= k) {
            cout << "Removing from maxi (out of window): " << arr[maxi.front()] << endl;
            maxi.pop_front();
        }

        while(!mini.empty() && i - mini.front() >= k) {
            cout << "Removing from mini (out of window): " << arr[mini.front()] << endl;
            mini.pop_front();
        }

        // Addition of current element in window
        while(!maxi.empty() && arr[maxi.back()] <= arr[i]) {
            cout << "Popping from back of maxi because " << arr[maxi.back()] << " <= " << arr[i] << endl;
            maxi.pop_back();
        }

        while(!mini.empty() && arr[mini.back()] >= arr[i]) {
            cout << "Popping from back of mini because " << arr[mini.back()] << " >= " << arr[i] << endl;
            mini.pop_back();
        }

        maxi.push_back(i);
        mini.push_back(i);

        cout << "Pushed " << arr[i] << " into maxi and mini\n";
        cout << "Current maxi.front() = " << arr[maxi.front()] << ", mini.front() = " << arr[mini.front()] << endl;

        ans += arr[maxi.front()] + arr[mini.front()];
        cout << "Added to ans: " << arr[maxi.front()] << " + " << arr[mini.front()] 
             << " = " << arr[maxi.front()] + arr[mini.front()] << endl;
    }

    return ans;
}

int main() {
    int arr[7] = {2, 5, -1, 7, -3, -1, -2};
    int k = 4;
    cout << "\nFinal Answer: " << solve(arr, 7, k) << endl;
}