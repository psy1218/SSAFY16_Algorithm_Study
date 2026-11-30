#include <iostream>
#include <algorithm>
#include <vector>
#include <queue>

using namespace std;
#define MAX_N 501

int N, M;
long long dist[MAX_N][MAX_N];

void solve(){
    for(int k = 1; k<=N; k++){
        for(int i = 1; i<=N; i++){
            for(int j = 1; j<=N; j++){
                dist[i][j] = min(dist[i][j], dist[i][k]+dist[k][j]);
            }
        }
    }
}
int main(void){
    cin >> N >> M;
    for(int i = 1; i<=N; i++){
        for(int j = 1; j<=N; j++){
            cin >> dist[i][j];
        }
    }
    solve();
    for(int i = 1; i<=M; i++){
        int start, end;
        long long cost;
        cin >> start >> end >> cost;
        if(dist[start][end] > cost){
            cout << "Stay here\n";
        }
        else{
            cout << "Enjoy other party\n";
        }
    }
    return 0;
}
