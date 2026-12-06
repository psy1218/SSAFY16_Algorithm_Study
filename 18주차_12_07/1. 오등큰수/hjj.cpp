#include <iostream>
#include <vector>
#include <stack>

using namespace std;

int main() {
    int N;
    cin >> N;

    vector<int> F(1'000'001, 0);
    vector<int> A(N);
    for (int i = 0; i < N; i++) {
        cin >> A[i];
        F[A[i]]++;
    }

    stack<int> check;
    vector<int> answer(N, -1);

    for (int i = 0; i < N; i++) {
        while (!check.empty() && F[A[check.top()]] < F[A[i]]) {
            answer[check.top()] = A[i];
            check.pop();
        }

        check.push(i);
    }

    for (int i = 0; i < N; i++) {
        cout << answer[i] << " ";
    }
}
