#include<iostream>
using namespace std;
int main() {
    int n, k = 0, a = 0, b = 0;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i]; }
    // Step 1: XOR all elements
    for(int i = 0; i < n; i++) {
        k = k ^ arr[i]; }
    // Step 2: Find rightmost set bit
    int setBit = k & (-k);
    // Step 3: Divide into two groups
    for(int i = 0; i < n; i++) {
        if((arr[i] & setBit) != 0) {
            a = a ^ arr[i]; }
        else {
            b = b ^ arr[i]; }
    // Step 4: Print unique numbers
    cout << a << " " << b << endl;
    return 0; }