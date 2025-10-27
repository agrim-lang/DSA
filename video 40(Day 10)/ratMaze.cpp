#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

// Function to check if the move to (x, y) is within bounds,
// the cell is open (1), and not yet visited in the current path
bool isSafe(int x, int y, int n, vector<vector<int>>& visited, vector<vector<int>>& m) {
    if (x >= 0 && y >= 0 && x < n && y < n && m[x][y] == 1 && visited[x][y] == 0) {
        return true;
    }
    return false;
}

// Backtracking function to explore all valid paths from (x, y) to (n-1, n-1)
void solve(vector<vector<int>>& m, int n, vector<string>& ans,
           int x, int y, vector<vector<int>>& visited, string& path) {

    // ✅ Base case: If destination (n-1, n-1) is reached, store the path
    if (x == n - 1 && y == n - 1) {
        ans.push_back(path);
        return;
    }

    // Mark the current cell as visited to avoid revisiting in this path
    visited[x][y] = 1;

    // 🔽 Try moving Down
    int newx = x + 1;
    int newy = y;
    if (isSafe(newx, newy, n, visited, m)) {
        path.push_back('D');                      // Append 'D' to the path
        solve(m, n, ans, newx, newy, visited, path);
        path.pop_back();                          // Backtrack
    }

    // ◀️ Try moving Left
    newx = x;
    newy = y - 1;
    if (isSafe(newx, newy, n, visited, m)) {
        path.push_back('L');                      // Append 'L' to the path
        solve(m, n, ans, newx, newy, visited, path);
        path.pop_back();                          // Backtrack
    }

    // ▶️ Try moving Right
    newx = x;
    newy = y + 1;
    if (isSafe(newx, newy, n, visited, m)) {
        path.push_back('R');                      // Append 'R' to the path
        solve(m, n, ans, newx, newy, visited, path);
        path.pop_back();                          // Backtrack
    }

    // 🔼 Try moving Up
    newx = x - 1;
    newy = y;
    if (isSafe(newx, newy, n, visited, m)) {
        path.push_back('U');                      // Append 'U' to the path
        solve(m, n, ans, newx, newy, visited, path);
        path.pop_back();                          // Backtrack
    }

    // Backtrack: Unmark the current cell before returning
    visited[x][y] = 0;
}

// Main function to find all valid paths from (0,0) to (n-1,n-1)
vector<string> ratInMaze(vector<vector<int>>& maze) {
    int n = maze.size();                // Get size of the maze
    vector<string> ans;                 // To store all valid paths

    // Edge case: If start or destination is blocked, return empty answer
    if (maze[0][0] == 0 || maze[n - 1][n - 1] == 0)
        return ans;

    // Visited matrix to track current path
    vector<vector<int>> visited(n, vector<int>(n, 0));
    string path = "";                   // Current path string

    // Begin solving from the top-left cell (0,0)
    solve(maze, n, ans, 0, 0, visited, path);

    // Sort paths in lexicographical order before returning
    sort(ans.begin(), ans.end());
    return ans;
}

int main() {
    // Define the input maze (1 = open, 0 = blocked)
    vector<vector<int>> maze = {
        {1, 0, 0, 0},
        {1, 1, 0, 1},
        {1, 1, 0, 0},
        {0, 1, 1, 1}
    };

    // Get all valid paths
    vector<string> paths = ratInMaze(maze);

    // Print result
    if (paths.empty()) {
        cout << "No path found.\n";
    } else {
        cout << "All possible paths:\n";
        for (int i = 0; i < paths.size(); i++) {
            cout << paths[i] << "\n";
        }
    }
}