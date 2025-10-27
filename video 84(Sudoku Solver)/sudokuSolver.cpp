#include <bits/stdc++.h>
using namespace std;

bool isSafe(vector<vector<int>> &MAT, int row, int col, int num) {
    // Check row
    for (int x = 0; x < 4; x++)
        if (MAT[row][x] == num) return false;

    // Check column
    for (int x = 0; x < 4; x++)
        if (MAT[x][col] == num) return false;

    // Check 2x2 sub-grid
    int startRow = row - row % 2;
    int startCol = col - col % 2;
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            if (MAT[startRow + i][startCol + j] == num) return false;

    return true;
}

bool solveSudoku(vector<vector<int>> &MAT) {
    for (int row = 0; row < 4; row++) {
        for (int col = 0; col < 4; col++) {
            if (MAT[row][col] == 0) {
                for (int num = 1; num <= 4; num++) {
                    if (isSafe(MAT, row, col, num)) {
                        MAT[row][col] = num;
                        if (solveSudoku(MAT)) return true;
                        MAT[row][col] = 0; // Backtrack
                    }
                }
                return false; // No number fits → backtrack
            }
        }
    }
    return true; // Solved
}

int main() {
    vector<vector<int>> MAT = {
        {1, 0, 0, 4},
        {0, 0, 2, 0},
        {0, 3, 0, 0},
        {2, 0, 0, 3}
    };

    if (solveSudoku(MAT)) {
        cout << "\nSolved Sudoku:\n";
        for (int i = 0; i < 4; i++) {
            for (int j = 0; j < 4; j++)
                cout << MAT[i][j] << " ";
            cout << endl;
        }
    } else {
        cout << "\nNo solution exists!\n";
    }
    return 0;
}