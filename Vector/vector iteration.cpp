#include<iostream>
#include<vector>
using namespace std;
int main() {
    vector<int> vec = {1,2,3,4,5};
    // 1st iteration
    vector<int> :: iterator it;
    for(it = vec.begin();it != vec.end();it++){
        cout<<*it<<" ";
    }
    cout<<endl;
    // 2nd iteration
    for(auto element: vec){
        cout<<element<<" ";
    }
    cout<<endl;
    return 0;
}