#include <iostream>
#include <stack>
using namespace std;

int main() {
    int price[] = {100, 80, 60, 70, 60, 75, 85};
    int n = 7;
    stack<int> s;

    for (int i = 0; i < n; i++) {
        while (!s.empty() && price[s.top()] <= price[i])
            s.pop();

        int span = s.empty() ? i + 1 : i - s.top();
        cout << span << " ";

        s.push(i);
    }
}