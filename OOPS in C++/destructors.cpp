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

      //  void printinfo(){
      //  cout<<"enter the name :"<<endl;
      //  cin>>name;
      //  cout<<"enter the age"<<endl;
      //  cin>>age;
      //  cout<<"enter the gender"<<endl;
      //  cin>>gender;
      //  cout<<endl;
      //   }
    };

    int main() {
    //     student arr[3];
    //     string s;
    //     for(int i=0;i<3; i++){
    //    cout<<"enter the name :"<<endl;
    //    cin>>s;
    //    arr[i].setName(s);
    //    cout<<"enter the age"<<endl;
    //    cin>>arr[i].age;
    //    cout<<"enter the gender"<<endl;
    //    cin>>arr[i].gender;
    //    cout<<endl;
    //     }
    
    student a("Jim",21,0);
    student b;
    student c(a);
    student d =a;
    return 0;
}
