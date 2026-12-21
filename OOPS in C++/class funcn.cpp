#include<iostream>
using namespace std;

    class student{
        public:
        string name;
        int age;
        bool gender;

       void printinfo(){
       cout<<"enter the name :"<<endl;
       cin>>name;
       cout<<"enter the age"<<endl;
       cin>>age;
       cout<<"enter the gender"<<endl;
       cin>>gender;
       cout<<endl;
        }
    };
    int main() {
        student arr[3];
        for(int i=0;i<3; i++){
            arr[i].printinfo();
        }
    return 0;
}