#include <iostream>

using namespace std;

int main() {
	int N;
	cin >> N;

	if (N % 2 == 1) cout << "second max\n";
	else cout << "second min\n";

	int opponent_number;
	for (int i = 0; i < N; i++) {
		cin >> opponent_number;
		cout << (1023 ^ opponent_number) << "\n";
		cout << flush;
	}

	return 0;
}