#include <iostream>
using namespace std;
bool isSorted(int arr[], int n, int index) {
    if (index == n - 1) {
        return true;
    }
    if (arr[index] > arr[index + 1]) {
        return false;
    
    }
    return isSorted(arr, n, index + 1);
}
int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int n = 5;
    if (isSorted(arr, n, 0)) {
        cout << "Array is sorted";
    } else {
        cout << "Array is not sorted";
    }
    return 0; }