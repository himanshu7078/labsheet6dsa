#include <stack>
#include <iostream>
using namespace std;

int main() {
    stack<string> backS, forwardS;
    string current = "home";

    backS.push(current);
    current = "page1";
    backS.push(current);

    // back
    forwardS.push(backS.top()); backS.pop();
    cout << "Back to: " << backS.top();
}