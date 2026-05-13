#include <iostream>
#include <stack>
using namespace std;

int main() {
    int n = 10;
    stack<int> s;

    while (n > 0) {
        s.push(n % 2);
        n /= 2;
    }

    while (!s.empty()) {
        cout << s.top();
        s.pop();
    }
}