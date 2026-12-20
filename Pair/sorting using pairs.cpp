#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool myCompare(pair<int,int> p1, pair<int,int>p2){
    if(p1.first < p2.first){
        return true;
    }
    return false;
}

int main() {
    int arr[] = {10,3,5,2,7,6,9,8,0};
    vector<pair <int,int>> v;
    for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++){
        v.push_back(make_pair(arr[i],i));
    }
    sort(v.begin(),v.end(),myCompare);
     for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++){
        cout<<v[i].first<<" - "<<v[i].second<<endl;
     }
    return 0;
}