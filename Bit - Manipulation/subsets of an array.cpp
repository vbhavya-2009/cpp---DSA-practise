#include<iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    int arr[n];
    for(int i=0; i<n; i++) {
        cin >> arr[i];
    }
    for(int i=0; i<(1<<n); i++) {  // 2^n subsets
        for(int j=0; j<n; j++) {
            if((i & (1<<j)) != 0) {
                cout << arr[j] << " ";
            }
        }
        cout << endl;
    }
    return 0;
}