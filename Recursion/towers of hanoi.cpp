#include<iostream>
using namespace std;
void Towers_of_Hanoi(char source,char helper,char destination,int n){
if(n==0){
    return;
}
// shifts n-1 disks to helper
Towers_of_Hanoi(source,destination,helper,n-1);
// shift disk n from source to dstination
cout <<"Move disk "<<n<<" from "<<source<<" to "<<destination<<endl;
// moves n-1 disks form helper to destination
Towers_of_Hanoi(helper,source,destination,n-1);
}
int main() {
    Towers_of_Hanoi('A','B','C',4); }