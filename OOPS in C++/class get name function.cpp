#include<iostream>
using namespace std;

    class student{
        string name;
        public:
        int age;
        bool gender;
        
        // constructor for name
        student(string s){
            name = s;
        }

        void setName(string s){
            name = s;
        }

        void getName() {
            cout<<name<<endl;
        }
    };

    int main() {
    student a("Jim");
    a.getName();
    return 0;
}