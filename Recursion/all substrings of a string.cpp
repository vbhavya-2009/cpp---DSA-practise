#include <iostream>
#include <string>
using namespace std;
// Prints substrings for a fixed starting index
void printFromStart(const string &s, int start, int end) {
    // Base condition
    if (end == s.length())
        return;
    // Print the current substring
    cout << s.substr(start, end - start + 1) << endl;
    // Increase the ending index
    printFromStart(s, start, end + 1); }
// Changes the starting index

void printSubstrings(const string &s, int start) {
    // Base condition
    if (start == s.length())
        return;
    // Print all substrings starting at this index
    printFromStart(s, start, start);
    // Move to the next starting index
    printSubstrings(s, start + 1); }
    
int main() {
    string s = "abc";
    printSubstrings(s, 0);
    return 0; }