#include <stack>
#include <iostream>
using namespace std;

int main() {
    stack<string> undo, redo;

    undo.push("A");
    undo.push("B");

    redo.push(undo.top()); undo.pop();

    cout << "Undo: " << undo.top();
}