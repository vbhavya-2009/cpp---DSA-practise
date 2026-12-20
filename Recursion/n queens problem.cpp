#include<iostream>
using namespace std;
// Check whether a queen can be placed safely
bool isSafe(int **solArr, int x, int y, int n) {
    // Check the same column
    for(int i = 0; i < x; i++) {
        if(solArr[i][y] == 1) {
            return false;
        }
    }
    // Check upper-left diagonal
    int i = x - 1;
    int j = y - 1;
    while(i >= 0 && j >= 0) {
        if(solArr[i][j] == 1) {
            return false;
        }
        i--;
        j--;
    }
    // Check upper-right diagonal
    i = x - 1;
    j = y + 1;
    while(i >= 0 && j < n) {
        if(solArr[i][j] == 1) {
            return false;
        }
        i--;
        j++;
    }
    return true;
}
// Solve N-Queens using backtracking
bool n_queens(int **solArr, int x, int n) {
    // Base case: all queens are placed
    if(x == n) {
        return true;
    }
    // Try every column in the current row
    for(int y = 0; y < n; y++) {
        if(isSafe(solArr, x, y, n)) {
            // Place queen
            solArr[x][y] = 1;
            // Move to the next row
            if(n_queens(solArr, x + 1, n)) {
                return true;
            }
            // Backtracking: remove queen
            solArr[x][y] = 0;
        }
    }
    return false;
}
int main() {
    int n;
    cin >> n;
    if(n <= 0) {
        cout << "Invalid board size";
        return 0;
    }
    // Dynamic memory allocation
    int **solArr = new int*[n];
    for(int i = 0; i < n; i++) {
        solArr[i] = new int[n];
        for(int j = 0; j < n; j++) {
            solArr[i][j] = 0;
        }
    }
    if(n_queens(solArr, 0, n)) {
        cout << "Solution:" << endl;
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {
                cout << solArr[i][j] << " ";
            }
            cout << endl;
        }
    }
    else {
        cout << "No solution exists";
    }
    // Free dynamically allocated memory
    for(int i = 0; i < n; i++) {
        delete[] solArr[i];
    }
    delete[] solArr;
    return 0;
}