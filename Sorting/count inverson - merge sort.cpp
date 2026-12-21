#include<iostream>
#include<vector>
using namespace std;
// Merge two sorted halves and count inversions
long long merge(vector<int>& arr, int l, int mid, int r) {
    vector<int> temp;
    int i = l;
    int j = mid + 1;
    long long count = 0;
    while(i <= mid && j <= r) {
        if(arr[i] <= arr[j]) {
            temp.push_back(arr[i]);
            i++;
        }
        else {
            temp.push_back(arr[j]);
            // Count inversions
            count += (mid - i + 1);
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
    return count;
}

// Merge Sort and count inversions
long long mergeSort(vector<int>& arr, int l, int r) {
    long long count = 0;
    if(l < r) {
        int mid = l + (r - l) / 2;
        // Count inversions in left half
        count += mergeSort(arr, l, mid);
        // Count inversions in right half
        count += mergeSort(arr, mid + 1, r);
        // Count inversions while merging
        count += merge(arr, l, mid, r);
    }
    return count;
}

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    long long ans = mergeSort(arr, 0, n - 1);
    cout << "Number of inversions: " << ans << endl;
    return 0;
}