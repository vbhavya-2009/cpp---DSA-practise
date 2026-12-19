#include<iostream>
using namespace std;
string rem_dup(string str){
if(str.length() <= 1){
    return str;
}
string ans = rem_dup(str.substr(1));
if(str[0] == ans[0]){
    return ans;
}
return str[0] + ans;
}
int main() {
    string str;
    cin>>str;
    cout<< rem_dup(str) <<endl;
    return 0;
}