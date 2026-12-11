#include<iostream>
#include<vector>
using namespace std;
    int singleNumber(vector<int>& arr) {
    int ones = 0;
    int twos = 0;
    for (int num : arr) {
        ones = (ones ^ num) & ~twos;
        twos = (twos ^ num) & ~ones;
    }
    return ones;
}
int main() {
    vector<int> arr = {5,2,2,5,3,5,2};
    cout<<singleNumber(arr)<<endl;
    return 0;
}