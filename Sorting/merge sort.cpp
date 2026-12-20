#include<iostream>
#include<vector>
using namespace std;
// Merge two sorted parts
void merge(vector<int>& arr, int l, int mid, int r) {
    vector<int> temp;
    int i = l;
    int j = mid + 1;
    // Compare elements from both halves
    while(i <= mid && j <= r) {
        if(arr[i] < arr[j]) {
            temp.push_back(arr[i]);
            i++;
        }
        else {
            temp.push_back(arr[j]);
            j++;
        }
    }
    // Copy remaining elements from left half
    while(i <= mid) {
        temp.push_back(arr[i]);
        i++;
    }
    // Copy remaining elements from right half
    while(j <= r) {
        temp.push_back(arr[j]);
        j++;
    }
    // Copy sorted elements back into original array
    for(int k = l; k <= r; k++) {
        arr[k] = temp[k - l];
    }
}
// Divide the array recursively
void mergeSort(vector<int>& arr, int l, int r) {
    // Base case
    if(l >= r) {
        return;
    }
    int mid = l + (r - l) / 2;
    // Sort left half
    mergeSort(arr, l, mid);
    // Sort right half
    mergeSort(arr, mid + 1, r);
    // Merge both halves
    merge(arr, l, mid, r);
}
int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    mergeSort(arr, 0, n - 1);
    cout << "Sorted array: ";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0; }