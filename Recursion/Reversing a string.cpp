#include<iostream>
#include<string>
using namespace std;
void reverse(string str){
if(str.length() == 0){
    return ; }
string a = str.substr(1);
reverse(a);
cout<<str[0];
}
int main() {
    string str = "BINOD";
    reverse(str);
    cout<<endl;
return 0;
}