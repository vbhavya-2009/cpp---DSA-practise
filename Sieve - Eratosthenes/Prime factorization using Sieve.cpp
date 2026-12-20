#include<iostream>
using namespace std;
 int main() {
    int n,k;
    cin>>n>>k;
    int spf[n];
    for(int i=2;i<n;i++){
        spf[i] =i;
    }
    for(int i=2;i<n;i++){
        for(int j=i*i;j<n;j += i){
            if(spf[j] == j){
                spf[j] = i;
            }
        }
    }
    while(k!=1){
         cout<<spf[k]<<" ";
        k = k/spf[k];
    }
    cout<<endl;
    return 0;
 }