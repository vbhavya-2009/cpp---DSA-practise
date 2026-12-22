#include<iostream>
using namespace std;

class a{
    public: 
    void afunc() {
        cout<<"Func a\n";
    }
};

class b : public a{
    public:
    void bfunc() {
        cout<<"Func b\n";
    }
};

class c: public b{
    public:
};

int main(){
    c one;
    one.afunc();
    one.bfunc();
    return 0;
}