#include <iostream>
#include <vector>
#include <queue>
#include <climits>

#define MAX_N 500

using namespace std;

/* 우선순위 큐 정보 구조체
int time : 출발지 ~ 도착지까지 걸린 시간
int prev : 직전 출발 파티장
int arrive : 도착 파티장
*/
struct PQ_INFO {
	int time, prev, arrive;

	bool operator<(const PQ_INFO& other) const {
		return time > other.time; // 시간이 짧은 것 먼저
	}
};

int n, m; // 파티장 수, 손님 수

// road[i] : i번 파티장에서 출발하는 도로 (road[i][j] : i -> j 이동 시간)
vector<vector<int>> road;

// dist[i][j] : i번 파티장 -> j번 파티장 최단 시간 (미확정 INT_MAX)
int dist[MAX_N][MAX_N];


/* start번 출발지 -> 각 도착지 최단 시간 계산 */
void dijkstra(int start) {
	priority_queue<PQ_INFO> pq;

	// 직선 거리를 우큐에 넣기
	for (int v = 0; v < n; v++) {
		if (v == start) {
			continue;
		}

		pq.push({ road[start][v], start, v });
	}

	while (!pq.empty()) {
		PQ_INFO cur = pq.top();
		pq.pop();

		// 출발 -> 도착 시간이 이미 더 짧음
		if (cur.time >= dist[start][cur.arrive]) {
			continue;
		}

		// 직전 출발 -> 도착 구간보다 짧은 경로가 이미 있음
		if (road[cur.prev][cur.arrive] > dist[cur.prev][cur.arrive]) {
			continue;
		}

		dist[start][cur.arrive] = cur.time;

		// 다음 도착지 탐색
		for (int next = 0; next < n; next++) {
			int next_time = cur.time + road[cur.arrive][next];

			if (next_time < dist[start][next]) {
				pq.push({ next_time, cur.arrive, next });
			}
		}
	}
}


/* 0번 ~ n - 1번 출발지 최단 시간 계산 */
void set_dist() {
	// 초기화
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			dist[i][j] = INT_MAX;
		}
		dist[i][i] = 0;
	}

	for (int s = 0; s < n; s++) {
		dijkstra(s);
	}
}


int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> n >> m;

	road.assign(n, vector<int>(n));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> road[i][j];
		}
	}

	set_dist();

	for (int i = 0; i < m; i++) {
		int a, b, c;
		cin >> a >> b >> c;

		// 남은 시간 안에 도착 가능
		if (dist[a - 1][b - 1] <= c) {
			cout << "Enjoy other party" << '\n';
		}
		else {
			cout << "Stay here" << '\n';
		}
	}

	return 0;
}