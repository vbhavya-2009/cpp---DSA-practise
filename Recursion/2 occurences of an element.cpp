#include<iostream>
using namespace std;
int firstOccur(int arr[],int n,int index, int key){
    if(index >= n){
        return -1;
    }
    if(arr[index] == key){
        return index;
    }
     return firstOccur(arr,n,index+1,key);
}
int lastOccur(int arr[],int n,int index,int key){
    if(index >= n){
        return -1;
    }
    int ans = lastOccur(arr,n,index+1,key);
    if(ans != -1){
        return ans;
    }
    if(arr[index] == key){
        return index;
    }
    return -1;
}
int main() {
    int arr[] = {1,2,3,5,4,2,6};
    int n = sizeof(arr)/sizeof(arr[1]);
    cout<<"First Occurence is : "<<firstOccur(arr,n,0,2)<<endl;
    cout<< "Last Occurence is : "<<lastOccur(arr,n,0,2)<<endl;
    return 0;
}