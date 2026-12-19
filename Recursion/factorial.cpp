#include<iostream>
using namespace std;
int fac(int n){
    if(n==0 || n==1){
        return 1;
    }
    int facnm1 = fac(n-1);
        return n*facnm1; 
    }
int main() {
    cout<<fac(5)<<endl;
    return 0; }