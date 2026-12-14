#include <iostream>
#include <map>
#include <climits>

using namespace std;

int n, m, inven; // 세로, 가로, 인벤토리 블록 수

// block_cnt[h] : 높이가 h인 칸의 개수
map<int, int> block_cnt;

int min_h, max_h; // 가장 낮은 높이, 가장 높은 높이

int best_h; // 최소 시간일 때 높이
int best_time = INT_MAX; // 최소 시간


/* 입출력 최적화 */
void fast_io() {
	cin.tie(nullptr);
	ios::sync_with_stdio(false);
	cout.tie(nullptr);
}


/* 블록 입력 {블록 높이, 개수} */
void input_block() {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			int h;
			cin >> h;

			block_cnt[h]++;
		}
	}
}


/* 가장 낮은 높이와 가장 높은 높이 구하기 */
void set_range() {
	min_h = block_cnt.begin()->first;
	max_h = block_cnt.rbegin()->first;
}


/* 범위 안의 모든 높이로 평탄화 */
void block_set() {
	for (int h = min_h; h <= max_h; h++) {
		int removed = 0; // 제거한 블록 수
		int added = 0; // 추가한 블록 수

		// map의 정보를 하나씩 꺼내 제거 or 추가
		for (auto& [height, cnt] : block_cnt) {
			if (height > h) {
				removed += (height - h) * cnt;
			} else {
				added += (h - height) * cnt;
			}
		}

		// 블록이 부족해 불가능한 평탄화
		if (added > removed + inven) {
			continue;
		}

		// 시간이 같으면 더 높은 높이 (높이 오름차순으로 돌기 때문에 <=)
        int time = removed * 2 + added;
		if (time <= best_time) {
            best_h = h;
			best_time = time;
		}
	}
}


int main() {
	fast_io();

	cin >> n >> m >> inven;
	input_block();
	set_range();
	block_set();

	cout << best_time << ' ' << best_h << '\n';
}