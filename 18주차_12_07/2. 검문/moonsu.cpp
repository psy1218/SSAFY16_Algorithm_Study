#include <iostream>
#include <algorithm>
#include <numeric>
#include <vector>

#define MAX_N 100

using namespace std;

int n; // 숫자 개수
int arr[MAX_N]; // 숫자

int g; // 이웃한 숫자 차이들의 최대공약수


/* 정렬 후 이웃한 숫자 차이들의 최대공약수 계산 */
void set_gcd() {
	sort(arr, arr + n);

	g = arr[1] - arr[0];
	for (int i = 2; i < n; i++) {
		g = gcd(g, arr[i] - arr[i - 1]);
	}
}


/* g의 1보다 큰 약수를 증가하는 순서로 출력 */
void print_divisors() {
	vector<int> stack; // √g 이하 약수의 짝 (뒤에 작은 값, g 제외)

	// √g 이하 약수는 출력, 짝은 모두 저장
	for (long long i = 2; i * i <= g; i++) {
		if (g % i != 0) {
			continue;
		}

		cout << i << ' ';
		stack.push_back(g / i);
	}

	int start = stack.size() - 1;

	// 마지막 짝이 자기 자신(√g)이면 이미 출력했으므로 제외
	if (!stack.empty() && (long long)stack.back() * stack.back() == g) {
		start--;
	}

	// 뒤에서부터 출력
	for (int i = start; i >= 0; i--) {
		cout << stack[i] << ' ';
	}

	// g 자체 출력
	cout << g << '\n';
}


int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	set_gcd();
	print_divisors();

	return 0;
}