#include <iostream>

#define MAX_N 100
#define MAX_QUE_SIZE (MAX_N * MAX_N)

using namespace std;

struct Pos {
	int y, x;
};

int n, m; // 반찬통 크기

// visit[y][x] : (y, x)를 큐에 넣었는지 여부
bool visit[MAX_N][MAX_N];

Pos que[MAX_QUE_SIZE];
int front, rear;

// 우측 상단 -> 좌측 하단 -> 우측 하단
int dy[] = { -1, 1, 1 };
int dx[] = { 1, -1, 1 };


/* 이동 가능한지 확인 */
bool can_move(int y, int x) {
	// 맵 범위 확인
	if (y < 0 || y >= n || x < 0 || x >= m) {
		return false;
	}

	// 이미 큐에 넣은 칸인지 확인
	if (visit[y][x]) {
		return false;
	}

	return true;
}


/* (y, x)에 젓가락질 후 집었는지 반환 */
bool poke(int y, int x) {
	cout << "? " << y + 1 << ' ' << x + 1 << '\n';
	cout.flush();

	int result;
	cin >> result;

	return result == 1;
}


/* start부터 대각선 방향 BFS 순서로 젓가락질 */
void bfs(Pos start) {
	front = rear = 0;

	// 방문 표시
	visit[start.y][start.x] = true;
	que[rear++] = start;

	// BFS 탐색
	while (front < rear) {
		Pos cur = que[front++];

		// 메추리알을 집으면 종료
		if (poke(cur.y, cur.x)) {
			return;
		}

		// 대각선 3방향 탐색
		for (int i = 0; i < 3; i++) {
			int ny = cur.y + dy[i];
			int nx = cur.x + dx[i];

			if (!can_move(ny, nx)) {
				continue;
			}

			visit[ny][nx] = true;
			que[rear++] = { ny, nx };
		}
	}
}


int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> n >> m;

	// y + x가 홀수인 칸만 찌르기 위해 (1, 0)에서 시작
	bfs({ 1, 0 });

	return 0;
}