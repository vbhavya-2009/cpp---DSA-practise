#include<iostream>
using namespace std;

class complex{
    private:
    int real,imag;
    public:
    // constructor
    complex(int r,int i){ 
        real = r;
        imag = i;
    }
    // operator overload
    complex operator + (complex const &obj){
        complex res(res.real,res.imag);
        res.real = real + obj.real;
        res.imag = imag + obj.imag;
        return res;
    }

    void display() {
        cout<<real<<"+ i"<<imag<<endl;
    }
};

int main() {
    complex a(2,5),obj(3,1);
    a = a+ obj;
    a.display();
    return 0;
}