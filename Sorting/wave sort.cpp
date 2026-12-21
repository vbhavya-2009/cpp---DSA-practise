#include<iostream>
using namespace std;
void waveSort(int arr[], int n) {
    for(int i = 1; i < n; i++) {
        if(i % 2 == 1) {
            // Odd index: current element should be smaller
            if(arr[i] > arr[i-1]) {
                swap(arr[i], arr[i-1]);
            }
        }
        else {
            // Even index: current element should be greater
            if(arr[i] < arr[i-1]) {
                swap(arr[i], arr[i-1]);
            }
        }
    }
}
int main() {
    int arr[] = {10, 5, 6, 3, 2, 20, 100, 80};
    int n = sizeof(arr) / sizeof(arr[0]);
    waveSort(arr, n);
    cout << "Wave sorted array:"<<endl;
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout<<endl;
    return 0;
}