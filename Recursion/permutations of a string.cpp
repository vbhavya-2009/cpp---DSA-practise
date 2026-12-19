#include<iostream>
#include<string>
using namespace std;
void permutation(string s, int index){
if(index == s.length()){
    cout<<s<<endl;
    return;
  }
for(int i=index;i<s.length();i++){
    swap(s[index],s[i]);
    permutation(s,index+1);
    swap(s[index],s[i]);
  }
}
int main() {
    string s ;
    getline(cin,s);
    cout<<endl;
    permutation(s,0);
    return 0; 
}