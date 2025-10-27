#include<iostream>
#include<vector>
#include<deque>
using namespace std;

vector<int> firstNegInt(vector<int>& A, int K) {
    int N = A.size();
    deque<int> dq;
    vector<int> ans;

    // Process first window of size K
    for(int i = 0; i < K; i++) {
        if(A[i] < 0) dq.push_back(i);
    }

    // Add result for the first window
    ans.push_back(dq.empty() ? 0 : A[dq.front()]);

    // Process the rest of the windows
    for(int i = K; i < N; i++) {
        // Remove elements out of the current window
        if(!dq.empty() && K <= i - dq.front()) {
            dq.pop_front();
        }

        // Add current element if it is negative
        if(A[i] < 0) {
            dq.push_back(i);
        }

        // Add first negative integer of current window
        ans.push_back(dq.empty() ? 0 : A[dq.front()]);
    }
    return ans;
}

int main() {
    int n, K;
    cout << "Enter size of array: ";
    cin >> n;

    vector<int> A(n);
    cout << "Enter " << n << " elements of array: ";// [-8,2,3,-6,10] , k=2 , n=5
    for(int i = 0; i < n; i++) {
        cin >> A[i];
    }

    cout << "Enter window size K: ";
    cin >> K;

    vector<int> result = firstNegInt(A, K);

    cout << "First negative integers in each window of size " << K << ":\n";
    for(int i = 0; i < result.size(); i++) {
    cout << result[i] << " ";
    }
    cout << endl;
}