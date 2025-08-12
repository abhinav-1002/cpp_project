#include<iostream>
using namespace std;

void displayString(const string& str) {
    cout << str << endl;
}

int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);
    displayString(s);
    return 0;
}