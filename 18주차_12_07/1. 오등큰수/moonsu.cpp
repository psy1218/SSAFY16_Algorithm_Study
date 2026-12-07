#include <iostream>

#define MAX_N 1000000
#define MAX_NUM 1000000

using namespace std;

int n; // 수열 길이
int arr[MAX_N]; // 수열

// cnt[x] : 숫자 x의 등장 횟수
int cnt[MAX_NUM + 1];

// ngf_idx[i] : i번 위치의 오등큰수 위치 (없으면 n)
int ngf_idx[MAX_N];


/* 숫자별 등장 횟수 계산 */
void set_cnt() {
	for (int i = 0; i < n; i++) {
		cnt[arr[i]]++;
	}
}


/* 끝에서부터 오등큰수 위치 계산 */
void set_ngf_idx() {
	for (int i = n - 1; i >= 0; i--) {
		int j = i + 1;

		// 개수가 나 이하면 그 칸의 오등큰수 위치로 건너뜀
		while (j < n && cnt[arr[j]] <= cnt[arr[i]]) {
			j = ngf_idx[j];
		}

		ngf_idx[i] = j;
	}
}


int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	set_cnt();
	set_ngf_idx();

	for (int i = 0; i < n; i++) {
		// 오등큰수 없음
		if (ngf_idx[i] == n) {
			cout << -1 << ' ';
			continue;
		}

		cout << arr[ngf_idx[i]] << ' ';
	}
	cout << '\n';

	return 0;
}