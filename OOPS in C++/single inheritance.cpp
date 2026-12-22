#include<iostream>
using namespace std;

class a{
    public :
    void func(){
        cout<<"Inherited"<<endl;
    }
};

class b : public a{
};

int main() {
    a one;
    one.func();
    return 0;
}