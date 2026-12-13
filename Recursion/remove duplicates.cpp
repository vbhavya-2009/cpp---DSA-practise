#include <iostream>
#include <string>
using namespace std;
string removeDuplicates(string str) {
    // Base case
    if (str.length() <= 1) {
        return str;
    }
    // Recursive call
    string ans = removeDuplicates(str.substr(1));
    // Check whether the first character is repeated
    if (str[0] == ans[0]) {
        return ans;
    }
    return str[0] + ans;
}
int main() {
    string str;
    cin >> str;
    cout << removeDuplicates(str);
    return 0; }