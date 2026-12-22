#include<iostream>
using namespace std;

class base{
    public:
    virtual void print() {
        cout<<"This is base class's print function\n";
    }
    void display() {
        cout<<"This is base class's display function\n";
    }
};

class derived : public base{
    public :
     void print() {
        cout<<"This is derived class's print function\n";
    }
    void display() {
        cout<<"This is derived class's display function\n";
    }
};

int main() {
    base *baseptr;
    derived d;
    baseptr = &d;
    baseptr -> print();
    baseptr -> display();
}