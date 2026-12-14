#include <iostream>
#include <set>

#define MAX_N 1000000

using namespace std;

// not_prime[i] : i가 소수가 아니면 true
bool num[MAX_N + 1];

set<int> prime; // 소수


/* 입출력 최적화 */
void fast_io() {
	cin.tie(nullptr);
	ios::sync_with_stdio(false);
	cout.tie(nullptr);
}


/* 에라토스테네스의 체로 소수를 구해 set에 저장 */
void set_prime() {
	for (int i = 2; i <= MAX_N; i++) {
		if (num[i]) {
			continue;
		}

		prime.insert(i);

		// i의 배수 지우기
		for (long long j = (long long)i * i; j <= MAX_N; j += i) {
			num[j] = true;
		}
	}
}


/* n을 두 소수의 합으로 출력 */
void solve(int n) {
	// 작은 소수부터 하나씩 꺼내기
	for (int p : prime) {
		// 소수가 값보다 커지면 실패
		if (p > n) {
			break;
		}

		// 값 - 소수가 소수인지 확인
		if (prime.count(n - p)) {
			cout << n << " = " << p << " + " << n - p << '\n';
			return;
		}
	}

	cout << "Goldbach's conjecture is wrong." << '\n';
}


int main() {
	fast_io();
	set_prime();

	int n;
	while (cin >> n) {
		// 0이면 종료
		if (n == 0) {
			break;
		}

		solve(n);
	}
}