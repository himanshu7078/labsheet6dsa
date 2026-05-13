#include <iostream>
#include <stack>
using namespace std;

int main() {
    string exp = "+9*26";
    stack<int> s;

    for (int i = exp.length()-1; i >= 0; i--) {
        char c = exp[i];

        if (isdigit(c))
            s.push(c - '0');
        else {
            int a = s.top(); s.pop();
            int b = s.top(); s.pop();

            switch (c) {
                case '+': s.push(a + b); break;
                case '-': s.push(a - b); break;
                case '*': s.push(a * b); break;
                case '/': s.push(a / b); break;
            }
        }
    }
    cout << s.top();
}