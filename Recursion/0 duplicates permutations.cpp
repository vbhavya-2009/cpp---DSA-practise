#include<iostream>
#include<string>
using namespace std;
void permutation(string s,int index){
    if(index==s.length()){
        cout<<s<<endl;
        return;
    }
    for(int i=index;i<s.length();i++){
         bool alreadyUsed = false;
         for(int j= i+1;j<s.length();j++){
            if(s[j]==s[i]){
                alreadyUsed = true;
                break;
            }
        }
            if(alreadyUsed){
                continue;
         }
        swap(s[index],s[i]);
        permutation(s,index+1);
        swap(s[index],s[i]);
    }
}

int main(){
    string s;
    cin>>s;
    cout<<endl;
    permutation(s,0);
    return 0;
}