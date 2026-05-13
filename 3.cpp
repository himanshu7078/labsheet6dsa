#include <iostream>
#include <stack>
#include <algorithm>
using namespace std;

// reuse precedence function from above

string infixToPostfix(string s);

int main() {
    string infix = "a+b*c";

    reverse(infix.begin(), infix.end());
    for (char &c : infix) {
        if (c == '(') c = ')';
        else if (c == ')') c = '(';
    }

    string postfix = infixToPostfix(infix);
    reverse(postfix.begin(), postfix.end());

    cout << postfix;
}