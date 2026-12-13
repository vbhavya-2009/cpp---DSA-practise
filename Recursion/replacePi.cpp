#include<iostream>
#include<string>
using namespace std;
string replacePi(string str){
if(str.length() == 0){  //base case
    return " ";
}
if(str.length() >=2 && str[0] == 'p' && str[1] == 'i'){
    return "3.14" + replacePi(str.substr(1));
}
return str.substr(0,1) + replacePi(str.substr(1));
}
int main() {
    string str = "pippxxppiixipi";
    cout<<replacePi(str);
    cout<<endl;
return 0;
}