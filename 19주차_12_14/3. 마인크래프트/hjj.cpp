#include <iostream>

using namespace std;

int main() {
	int n, m, b;
	cin >> n >> m >> b;

	int heights[257] = { 0, };
	int curr_num;

	for (int r = 0; r < n; r++) {
		for (int c = 0; c < m; c++) {
			cin >> curr_num;
			heights[curr_num]++;
		}
	}

	int min_t = 2 * 64 * 1'000'000;
	int curr_t;
	int curr_gain_blocks;
	int curr_tot_blocks;
	int min_h = 256;

	for (int i = 256; i >= 0; i--) {
		curr_t = 0;
		curr_gain_blocks = 0;

		for (int h = 256; h > i; h--) {
			if (!heights[h]) continue;
			else curr_gain_blocks += heights[h] * (h - i);
		}

		curr_tot_blocks = b + curr_gain_blocks;
		for (int h = 0; h < i; h++) {
			if (!heights[h]) continue;
			else {
				curr_t += heights[h] * (i - h);
				curr_tot_blocks -= heights[h] * (i - h);
				if (curr_tot_blocks < 0) break;
			}
		}

		if (curr_tot_blocks < 0) continue;
		else curr_t += curr_gain_blocks * 2;

		if (min_t > curr_t) {
			min_t = curr_t;
			min_h = i;
		}
	}

	cout << min_t << " " << min_h << "\n";
}