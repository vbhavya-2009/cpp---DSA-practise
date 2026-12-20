#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main() {
    string str;
    cin>>str;
    cout<<endl;
    sort(str.begin(),str.end());
    do{
        cout<<str<<endl;
    }while(next_permutation(str.begin(),str.end()));
    return 0;
}