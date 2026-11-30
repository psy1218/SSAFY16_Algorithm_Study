#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

# studying
int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> dist(n + 1, vector<int>(n + 1));

    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            cin >> dist[i][j];
        }
    }

    // 
    for (int k = 1; k <= n; ++k) {
        for (int i = 1; i <= n; ++i) {
            for (int j = 1; j <= n; ++j) {
                dist[i][j] = min(
                    dist[i][j],
                    dist[i][k] + dist[k][j]
                );
            }
        }
    }

    for (int service_no = 1; service_no <= m; ++service_no) {
        int start, dest, limit;
        cin >> start >> dest >> limit;

        // 
        if (dist[start][dest] <= limit) {
            cout << "Enjoy other party\n";
        }
        else {
            cout << "Stay here\n";
        }
    }

    return 0;
}