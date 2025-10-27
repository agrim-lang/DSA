#include<iostream>
#include<stack>
#include<vector>
#include<climits>
using namespace std;

vector<int> nextSmallerElement(vector<int> arr, int n) {
    stack<int> s;
    s.push(-1);
    vector<int> ans(n);

    for(int i=n-1; i>=0 ; i--) {
        int curr = arr[i];
        while(s.top() != -1 && arr[s.top()] >= curr) {
            s.pop();
        }
        ans[i] = s.top();  // index of next smaller
        s.push(i);
    }

    // Print next smaller index array
    cout << "Next Smaller Indices: ";
    for(int i = 0; i < n; i++) {
        cout << ans[i] << " ";
    }
    cout << endl;

    return ans;
}
    
vector<int> prevSmallerElement(vector<int> arr, int n) {
    stack<int> s;
    s.push(-1);
    vector<int> ans(n);

    for(int i=0; i<n; i++) {
        int curr = arr[i];
        while(s.top() != -1 && arr[s.top()] >= curr) {
            s.pop();
        }
        ans[i] = s.top();  // index of previous smaller
        s.push(i);
    }

    // Print prev smaller index array
    cout << "Previous Smaller Indices: ";
    for(int i = 0; i < n; i++) {
        cout << ans[i] << " ";
    }
    cout << endl;

    return ans; 
}

int largestRectangleArea(vector<int>& heights) {
    int n = heights.size();
    
    vector<int> next(n);
    next = nextSmallerElement(heights, n);
        
    vector<int> prev(n);
    prev = prevSmallerElement(heights, n);
    
    int area = INT_MIN;

    cout << "\nCalculating Areas:\n";
    for(int i = 0; i < n; i++) {
        int l = heights[i];

        // if no next smaller, means next boundary is at end
        if(next[i] == -1) {
            next[i] = n;
        }

        int b = next[i] - prev[i] - 1;
        int newArea = l * b;

        // Print detailed computation
        cout << "Height: " << l << ", Width: " << b 
             << ", Area: " << newArea << endl;

        area = max(area, newArea);
    }
    return area;
}

int main() {
    vector<int> heights = {2, 1, 5, 6, 2, 3};

    int maxArea = largestRectangleArea(heights);

    cout << "\nLargest Rectangle Area in Histogram: " << maxArea << endl;
}