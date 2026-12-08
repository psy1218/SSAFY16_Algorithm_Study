#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    long long INF = 10e10+1;

    int n, m;
    cin >> n >> m;
    vector<vector<long long>> graph(n, vector<long long>(n, -1));
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            cin >> graph[i][j];
        }
    }


    // 시간복잡도 V^3
    for(int k = 0; k < n; k++)  // k 는 거쳐가는 정점
      for(int i = 0; i < n; i++)  // i 는 행 (출발 정점)
        for(int j = 0; j < n; j++)  // j 는 열 (도착 정점)
          if (graph[i][k] + graph[k][j] < graph[i][j]){  // 점화식 distance[i,j] = min(distance[i,j], distance[i,n] + distance[n,j])
            graph[i][j] = graph[i][k] + graph[k][j];
          }
    int a, b, c;
    for (int i = 0; i < m; i++){
        cin >> a >> b >> c;
        a--;
        b--; // 0-based 이므로
        if (graph[a][b] <= c){ // 시간내 도착할 수 있으면
            cout << "Enjoy other party" << "\n";
        }
        else{
            cout << "Stay here" << "\n";
        }
    }
    return 0;
}
