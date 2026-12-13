#include <iostream>
#include <string>
using namespace std;
string shift_x_to_end(string str){
    if(str.length()<=1){
        return str;
    }
    string ans = shift_x_to_end(str.substr(1));
    if(str[0] == 'x'){
        return ans + str[0];
    }
    else{
        return str[0]+ans;
    }
}
int main() {
    string str = "axbxc";
    cout << shift_x_to_end(str)<<endl;
    return 0; }