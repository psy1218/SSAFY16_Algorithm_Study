#include <iostream>
#include <numeric>

using namespace std;

int n; // 데이터 개수
long long b; // y절편

long long x; // x 합
long long y; // n·b - Σy


/* 결과 출력 (a = -y / x) */
void print_answer() {
	// 부호 처리: 분자는 -y, 분모는 양수
	long long p = -y;
	long long q = x;
	if (q < 0) {
		p = -p;
		q = -q;
	}

	// 나누어 떨어지면 정수
	if (p % q == 0) {
		cout << p / q << '\n';
		return;
	}

	// 약분
	long long g = gcd(p, q);
	p /= g;
	q /= g;

	cout << p << '/' << q << '\n';
}


int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> n >> b;

	x = 0;
	y = b * n;

	for (int i = 0; i < n; i++) {
		long long input_x, input_y;
		cin >> input_x >> input_y;

		x += input_x;
		y -= input_y;
	}

	// a와 무관한 상수식
	if (x == 0) {
		cout << "EZPZ" << '\n';
		return 0;
	}

	// 기울기 0
	if (y == 0) {
		cout << 0 << '\n';
		return 0;
	}

	print_answer();

	return 0;
}