#include<iostream>
using namespace std;
//funtion overloading
class A{
public:
void fun(){
    cout<<"I am a function with no arguments\n";
}
void fun(int n){
    cout<<"I am a function with int argument\n";
}
void fun(double x){
    cout<<"I am a function with double argument\n";
}
};

int main() {
    A obj; //object of class A
    obj.fun();
    obj.fun(2);
    obj.fun(4.6);
}