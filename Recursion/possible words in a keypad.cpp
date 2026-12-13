#include<iostream>
#include<string>
using namespace std;
string keypad[] = {"","./","abc","def","ghi","jkl","mno","pqrs","uv","wxyz"};
int arr[] = {2,3};
void possible_words(string n1,string n2){
if(n1.length() == 0){
    return;
}
char ch = n1[0];
for(int i=0;i<n2.length();i++){
    cout<< n1[0] << n2[i]<<endl;
}
string ros = n1.substr(1);
possible_words(ros,n2);
}
int main() {
string n1 = keypad[arr[0]], n2 = keypad[arr[1]];
possible_words(n1,n2);
    return 0;
}