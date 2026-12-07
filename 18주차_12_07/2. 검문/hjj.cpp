#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;

int main() {
	int N;
	cin >> N;

	vector<int> nums(N);

	for (int i = 0; i < N; i++) {
		cin >> nums[i];
	}
	
	int nums_gcd = 0;
	for (int i = 1; i < N; i++) {
		nums_gcd = gcd(nums_gcd, abs(nums[i] - nums[i - 1]));
	}

	vector<int> M;
	for (int i = 2; i * i <= nums_gcd; i++) {
		if (nums_gcd % i == 0) {
			M.push_back(i);
			// 대칭성
			if (i != nums_gcd / i) {
				M.push_back(nums_gcd / i);
			}
		}
	}
	M.push_back(nums_gcd);

	sort(M.begin(), M.end());

	for (int i : M) {
		cout << i << " ";
	}
}