#include <iostream>
#include <vector>
#include <numeric>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> arr(n, 0);
    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }
    int prev = abs(arr[0] - arr[1]); // 최대 공약수
    int cur;
    for (int i = 1; i < n-1; i++){
        cur = abs(arr[i] - arr[i+1]);
        prev = gcd(cur, prev);
    }
    // cout << prev;
    vector<int> result;
    for (int i = 2; i < prev; i++){
        if (prev % i == 0){
            result.push_back(i);
        }
    }
    result.push_back(prev);
    for (int i = 0; i < result.size(); i++){
        cout << result[i] << " ";
    }
    return 0;
}
