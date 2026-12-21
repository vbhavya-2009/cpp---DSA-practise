#include<iostream>
using namespace std;

    class student{
        public:
        string name;
        int age;
        bool gender;
    };
    int main() {
        student arr[3];
        for(int i=0;i<3;i++){
       cout<<"enter the name :"<<endl;
       cin>>arr[i].name;
       cout<<"enter the age"<<endl;
       cin>>arr[i].age;
       cout<<"enter the gender"<<endl;
       cin>>arr[i].gender;
       cout<<endl;
        }
    return 0;
}