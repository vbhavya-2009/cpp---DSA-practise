#include<iostream>
using namespace std;

    class student{
        string name;
        public:
        int age;
        bool gender;

        void setName(string s){
            name = s;
        }
    //    void printinfo(){
    //    cout<<"enter the name :"<<endl;
    //    cin>>name;
    //    cout<<"enter the age"<<endl;
    //    cin>>age;
    //    cout<<"enter the gender"<<endl;
    //    cin>>gender;
    //    cout<<endl;
    //     }
    };
    int main() {
        student arr[3];
        string s;
        for(int i=0;i<3; i++){
       cout<<"enter the name :"<<endl;
       cin>>s;
       arr[i].setName(s);
       cout<<"enter the age"<<endl;
       cin>>arr[i].age;
       cout<<"enter the gender"<<endl;
       cin>>arr[i].gender;
       cout<<endl;
        }
    return 0;
}