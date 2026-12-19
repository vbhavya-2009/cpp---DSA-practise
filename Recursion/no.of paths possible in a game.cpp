#include<iostream>
using namespace std;
int countpath(int st,int end){
    if(st == end){
        return 1;
    }
    if(st > end){
        return 0;
    }
    int count = 0;
    for(int i=1;i<=6;i++){ //dice game - 6 possibilities
        count += countpath(st+i,end);
    }
    return count;
}
int main() {
    cout<<countpath(0,3)<<endl;
    return 0; }