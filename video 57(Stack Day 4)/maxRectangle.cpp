#include<iostream>
#include<stack>
#include<vector>
using namespace std;

vector<int> nextSmallerElement(vector<int>& arr, int n) {
    stack<int> s;
    s.push(-1);
    vector<int> ans(n);

    for(int i = n - 1; i >= 0; i--) {
        int curr = arr[i];
        while(s.top() != -1 && arr[s.top()] >= curr) {
            s.pop();
        }
        ans[i] = s.top();
        s.push(i);
    }

    cout << "Next Smaller Element array: ";
    for(int i = 0; i < n; i++) cout << ans[i] << " ";
    cout << endl;

    return ans;
}

vector<int> prevSmallerElement(vector<int>& arr, int n) {
    stack<int> s;
    s.push(-1);
    vector<int> ans(n);

    for(int i = 0; i < n; i++) {
        int curr = arr[i];
        while(s.top() != -1 && arr[s.top()] >= curr) {
            s.pop();
        }
        ans[i] = s.top();
        s.push(i);
    }

    cout << "Previous Smaller Element array: ";
    for(int i = 0; i < n; i++) cout << ans[i] << " ";
    cout << endl;

    return ans;
}

int largestRectangleArea(vector<int>& heights, int n) {
    cout << "\nProcessing histogram: ";
    for(int i = 0; i < heights.size(); i++) {
    cout << heights[i] << " ";
    }
    cout << endl;

    vector<int> next = nextSmallerElement(heights, n);
    vector<int> prev = prevSmallerElement(heights, n);
    
    int area = 0;
    for(int i = 0; i < n; i++) {
        int height = heights[i];
        if(next[i] == -1) next[i] = n;
        int width = next[i] - prev[i] - 1;
        int newArea = height * width;
        cout << "Index " << i << ": height = " << height
             << ", width = " << width
             << ", area = " << newArea << endl;
        area = max(area, newArea);
    }

    cout << "Max area for this histogram: " << area << endl;
    return area;
}

int maxArea(vector<vector<int>>& mat) {
    int n = mat.size();
    if(n == 0) return 0;
    int m = mat[0].size();

    cout << "Input Matrix:\n";
    for (int i = 0; i < mat.size(); i++) {
    for (int j = 0; j < mat[i].size(); j++) {
        cout << mat[i][j] << " ";
    }
    cout << endl;
    }

    int area = largestRectangleArea(mat[0], m);

    for(int i = 1; i < n; i++) {
        cout << "\nUpdating row " << i << " with histogram values:\n";
        for(int j = 0; j < m; j++) {
            if(mat[i][j] != 0) {
                mat[i][j] += mat[i - 1][j];
            } else {
                mat[i][j] = 0;
            }
            cout << mat[i][j] << " ";
        }
        cout << endl;
        area = max(area, largestRectangleArea(mat[i], m));
    }

    return area;
}

int main() {
    vector<vector<int>> matrix = {
        {0, 1, 1, 0},
        {1, 1, 1, 1},
        {1, 1, 1, 1},
        {1, 1, 0, 0}
    };

    int result = maxArea(matrix);
    cout << "\nMaximum area of rectangle of 1's: " << result << endl;
}