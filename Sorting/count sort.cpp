#include<iostream>
using namespace std;
int main() {
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int maxm =  arr[0];
    for(int i=0;i<n;i++){
        maxm = max(maxm,arr[i]);
    }
    int *count = new int[maxm+1];
    for(int i=0;i<n;i++){
        count[arr[i]]++;
    }
    int k=0;
    for(int i=0;i<=maxm;i++){
        while(count[i]>0){
            arr[k] = i;
            k++;
            count[i]--;
        }
    }
    cout<<"Soln array : "<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    delete[] count;
    return 0; }