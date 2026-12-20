#include<iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    int arr[n];
    for(int i=2;i<n;i++){
        arr[i] = 0;
    }
    for(int i=2;i<n;i++){
        for(int j= i*i;j<n;j += i){
            arr[j] = 1;
        }
    }

    for(int i=2;i<n;i++){
        if(arr[i] == 0){
            cout<<i<<" ";
        }
    }
    cout<<endl;
    return 0;
}