#include<iostream>
using namespace std;
bool isSafe(int **arr, int x, int y, int n) {
    if (x >= 0 && y >= 0 && x < n && y < n && arr[x][y] == 1) {
        return true;
    }
    return false;
}
bool RatInMaze(int **arr, int x, int y, int n, int **solArr) {
    // Check whether the current position is valid
    if (!isSafe(arr, x, y, n)) {
        return false;
    }
    // Mark the current cell as part of the solution
    solArr[x][y] = 1;
    // Base case: destination reached
    if (x == n - 1 && y == n - 1) {
        return true;
    }
    // Move down
    if (RatInMaze(arr, x + 1, y, n, solArr)) {
        return true;
    }
    // Move right
    if (RatInMaze(arr, x, y + 1, n, solArr)) {
        return true;
    }
    // Backtracking: remove the current cell
    solArr[x][y] = 0;
    return false;
}
int main() {
    int n;
    cin >> n;
    int **arr = new int*[n];
    for (int i = 0; i < n; i++) {
        arr[i] = new int[n];
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }
    int **solArr = new int*[n];
    for (int i = 0; i < n; i++) {
        solArr[i] = new int[n];
        for (int j = 0; j < n; j++) {
            solArr[i][j] = 0;
        }
    }    
    if (RatInMaze(arr, 0, 0, n, solArr)) {
        cout << "Solution:\n";
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cout << solArr[i][j] << " ";
            }
            cout << endl;
        }
    }
    else {
        cout << "No path exists";
    }
    return 0;
}