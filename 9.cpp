#include <iostream>
#include <stack>
#include <sstream>
using namespace std;

int main() {
    string exp = "12 3 * 5 +";
    stack<int> s;
    stringstream ss(exp);
    string token;

    while (ss >> token) {
        if (isdigit(token[0]))
            s.push(stoi(token));
        else {
            int b = s.top(); s.pop();
            int a = s.top(); s.pop();

            if (token == "+") s.push(a + b);
            if (token == "-") s.push(a - b);
            if (token == "*") s.push(a * b);
            if (token == "/") s.push(a / b);
        }
    }
    cout << s.top();
}