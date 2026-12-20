
#include<iostream>
using namespace std;

int main() {

    int arr[] = {4, 2, 2, 8, 3, 3, 1};

    int n = sizeof(arr) / sizeof(arr[0]);

    // Find maximum element
    int max = arr[0];

    for(int i = 1; i < n; i++) {
        if(arr[i] > max) {
            max = arr[i];
        }
    }

    // Create count array
    int *count = new int[max + 1]();

    // Count frequency of elements
    for(int i = 0; i < n; i++) {
        count[arr[i]]++;
    }

    // Construct sorted array
    int k = 0;

    for(int i = 0; i <= max; i++) {

        while(count[i] > 0) {
            arr[k] = i;
            k++;
            count[i]--;
        }
    }

    // Print sorted array
    cout << "Sorted array: ";

    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    delete[] count;

    return 0;
}
