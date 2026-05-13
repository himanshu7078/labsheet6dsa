#include <iostream>
#include <stack>
using namespace std;

int prec(char c) {
    if (c == '^') return 3;
    if (c == '*' || c == '/') return 2;
    if (c == '+' || c == '-') return 1;
    return -1;
}

int main() {
    string infix = "a+b*c";
    stack<char> s;
    string postfix = "";

    for (char c : infix) {
        if (isalnum(c))
            postfix += c;
        else if (c == '(')
            s.push(c);
        else if (c == ')') {
            while (!s.empty() && s.top() != '(') {
                postfix += s.top(); s.pop();
            }
            s.pop();
        }
        else {
            while (!s.empty() && prec(s.top()) >= prec(c)) {
                postfix += s.top(); s.pop();
            }
            s.push(c);
        }
    }

    while (!s.empty()) {
        postfix += s.top(); s.pop();
    }

    cout << postfix;
}