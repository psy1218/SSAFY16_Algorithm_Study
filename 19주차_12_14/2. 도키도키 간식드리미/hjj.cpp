#include <iostream>
#include <stack>

using namespace std;

int main() {
    int n;
    cin >> n;

    stack<int> waiting;
    int curr_num;
    int last_num = 0;

    for (int i = 0; i < n; i++) {
        cin >> curr_num;

        while (!waiting.empty() && waiting.top() == last_num + 1) {
            waiting.pop();
            last_num++;
        }

        if (curr_num == last_num + 1) last_num++;
        else waiting.push(curr_num);
    }

    while (!waiting.empty() && waiting.top() == last_num + 1) {
        waiting.pop();
        last_num++;
    }

    if (waiting.empty()) cout << "Nice\n";
    else cout << "Sad\n";

    return 0;
}