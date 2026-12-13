#include <iostream>
using namespace std;
int lastOccurence(int arr[], int n, int index, int key) {
    if (index == n) {
        return -1;
    }
    int ans = lastOccurence(arr, n, index + 1, key);
    if (ans != -1) {
        return ans;
    }
    if (arr[index] == key) {
        return index;
    }
    return -1;
}
int firstOccurence(int arr[], int n, int index, int key) {
    if (index == n) {
        return -1;
    }
    if (arr[index] == key) {
        return index;
    }
    return firstOccurence(arr, n, index + 1, key);
}
int main() {
    int arr[] = {1, 2, 3, 2, 4, 2};
    int n = 6;
    int key = 2;
    cout << firstOccurence(arr, n, 0, key)<<endl;
    cout<<lastOccurence(arr,n,0,key)<<endl;
    return 0;
}