#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int gcd(int a, int b) {
	if (b == 0) {
		return a;
	}

	return gcd(b, a % b);
}

int main() {
	int N;
	cin >> N;

	vector<int> A(N);
	vector<int> answer;

	// 1. 입력
	for (int i = 0; i < N; i++) {
		cin >> A[i];
	}

	// 2. 정렬
	sort(A.begin(), A.end());

	// 3, 인접한 수의 차이에 대한 최대공약수
	int G = A[1] - A[0];

	for (int i = 2; i < N; i++) {
		G = gcd(G, A[i] - A[i - 1]);
	}

	// 4. 최대공약수 약수 탐색
	for (int i = 2; i * i <= G; i++) {
		if (G % i == 0) {
			answer.push_back(i);

			if (i != G / i) {
				answer.push_back(G / i);
			}
		}
	}

	// 5. 최대공약수 자체도 정답이기에 추가
	answer.push_back(G);

	// 6. 오름차순 정렬
	sort(answer.begin(), answer.end());

	// 7. 출력
	for (int num : answer) {
		cout << num << ' ';
	}

	return 0;
}
