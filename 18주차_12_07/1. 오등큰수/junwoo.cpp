#include <iostream>
#include <vector>
#include <stack>

using namespace std;

int freq[1000001] = { 0 };

int main() {
	int N;
	cin >> N;

	vector<int> A(N);
	vector<int> answer(N, -1);
	stack<int> st;

	// 1. 수열 입력 및 등장 횟수 계산
	for (int i = 0; i < N; i++) {
		cin >> A[i];
		freq[A[i]]++;
	}

	// 2. stack 활용
	for (int i = 0; i < N; i++) {
		while (!st.empty() && freq[A[st.top()]] < freq[A[i]]) {
			int idx = st.top();
			st.pop();

			answer[idx] = A[i];
		}

		st.push(i);
	}

	// 3. 결과 출력
	for (int i = 0; i < N; i++) {
		cout << answer[i] << ' ';
	}

	return 0;
}
