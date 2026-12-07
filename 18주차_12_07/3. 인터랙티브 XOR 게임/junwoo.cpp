// y = x ^ 1023 이라하면
// x ^ y = x ^ (x ^ 1023)
//		 = (x ^ x) ^ 1023
//		 = 0 ^ 1023
//		 = 1023
// 즉, 상대방이 x를 선택하면 x ^ 1023을 선택해 항상 1023으로 만들 수 있음
// 따라서 후공을 선택하고, 매 라운드마다 한 쌍을 제거하면 된다

// 하지만 여기서 N이 홀수냐 짝수냐에 따라 전략이 달라진다
// N이 짝수라면, 상대방이 어떤 수를 선택하든 1023으로 만들 수 있어서
// 최종적으로는 모두 0으로 만들어져 min을 선택
// N이 홀수라면, 1023이 한 번 나와서 max를 선택한다

// 1R		2R		3R		4R		5R
// 1023		1023	1023	1023	1023

#include <iostream>

using namespace std;

int main() {

	int N;
	cin >> N;

	// 1. 선공/후공 및 승점 계산 방식 결정
	if (N % 2 == 0) {
		cout << "second min" << endl; // endl: 줄바꿈 + flush
	}
	else {
		cout << "second max" << endl;
	}

	// 2. 상대방 카드에 대응
	for (int i = 0; i < N; i++) {
		int x;

		if (!(cin >> x) || x == -1) {
			return 0;
		}

		int y = x ^ 1023;
		cout << y << endl;
	}

	return 0;
}
