#include<iostream>
using namespace std;
int pathcount(int n,int i,int j){
if(i==n-1 || j== n-1){
    return 1;
}
if(i>n || j>n){
    return 0; }
return pathcount(n,i+1,j) + pathcount(n,i,j+1);
}
int main() {
    cout<<pathcount(3,0,0)<<endl;
    return 0; 
}