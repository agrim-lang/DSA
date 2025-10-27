#include <bits/stdc++.h>
using namespace std;

// Function to check if it's safe to place a queen at board[row][col]
bool isSafe(int row, int col, vector<vector<int>> &board, int n) {
    // Check column above the current row
    for (int i = 0; i < row; i++) {
        if (board[i][col] == 1) return false;
    }
    // Check upper-left diagonal
    for (int i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--) {
        if (board[i][j] == 1) return false;
    }
    // Check upper-right diagonal
    for (int i = row - 1, j = col + 1; i >= 0 && j < n; i--, j++) {
        if (board[i][j] == 1) return false;
    }
    return true; // Safe to place queen
}

// Recursive function to try placing queens row by row
void solve(int row, vector<vector<int>> &board, int n, vector<vector<int>> &ans) {
    // Base case: All queens are placed
    if (row == n) {
        vector<int> config;
        // Store the current board configuration as a 1D vector
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                config.push_back(board[i][j]);
            }
        }
        ans.push_back(config); // Save this valid arrangement
        return;
    }

    // Try placing queen in each column of the current row
    for (int col = 0; col < n; col++) {
        if (isSafe(row, col, board, n)) {
            board[row][col] = 1; // Place queen
            solve(row + 1, board, n, ans); // Recurse for next row
            board[row][col] = 0; // Backtrack: remove queen
        }
    }
}

// Main function to solve N-Queens and return all solutions
vector<vector<int>> nQueens(int n) {
    vector<vector<int>> board(n, vector<int>(n, 0)); // Empty chessboard
    vector<vector<int>> ans; // To store all valid solutions
    solve(0, board, n, ans); // Start from row 0
    return ans;
}

int main() {
    int n;
    cout << "Enter the value of N: ";
    cin >> n; // Example: 4

    vector<vector<int>> solutions = nQueens(n);

    // If no solution is possible
    if (solutions.empty()) {
        cout << "\nNo solution exists for N = " << n << "\n"; // Example: 2
    } 
    // If solutions exist, print them
    else {
        cout << "\nTotal solutions: " << solutions.size() << "\n";
        for (int solutionIndex = 0; solutionIndex < solutions.size(); solutionIndex++) {
            vector<int> currentSolution = solutions[solutionIndex];
            for (int cellIndex = 0; cellIndex < n * n; cellIndex++) {
                cout << currentSolution[cellIndex] << " ";
                if ((cellIndex + 1) % n == 0) {
                    cout << "\n"; // Move to next row of board
                }
            }
            cout << "\n"; // Gap between solutions
        }
    }
    return 0;
}