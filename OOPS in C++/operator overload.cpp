#include<iostream>
using namespace std;

    class student{
        string name;
        public:
        int age;
        bool gender;

      student() {
        cout<<"Default constructor"<<endl;
      }//default constructor

      student(string s,int a,bool g){
        cout<<"parametrised constructor"<<endl;
        name = s;
        age = a;
        gender = g;
      }//parametrised constructor

      student(student &a){
        cout<<"Copy constructor"<<endl;
        name = a.name;
        age = a.age;
        gender = a.gender;
      }

      ~ student(){
        cout<<"Destructor called"<<endl;
      } // Destructor

      bool operator == (student &a) {
        if(name == a.name && age == a.age && gender == a.gender){
            return true;
        }
        return false;
      } // operator overload
    };

    int main() {
    student a("Jim",21,0);
    student b;
    student c(a);
    if(c == a){
        cout<<"Same"<<endl;
    }
    else{
        cout<<"Not same"<<endl;
    }
    return 0;
}