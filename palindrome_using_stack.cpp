#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    string str, rev = "";
    stack<char> s;

    cout << "Enter a string: ";
    cin >> str;

    for (char ch : str) {
        s.push(ch);
    }

    while (!s.empty()) {
        rev += s.top();
        s.pop();
    }

    if (str == rev)
        cout << "The string is a palindrome." << endl;
    else
        cout << "The string is not a palindrome." << endl;

    return 0;
}