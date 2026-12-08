#include <iostream>
#include <stack>
#include <unordered_map>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> A(n, 0);
    vector<int> result(n, -1);
    unordered_map<int, int> freq;
    for (int i = 0; i < n; i++){
        int cur;
        cin >> cur;
        A[i] = cur;
        freq[cur]++;
    }
    stack<pair<int, int>> st; // {인덱스, 빈도수}
    for (int i = 0; i < n; i++){ 
        while (!st.empty() && st.top().second < freq[A[i]]){
            // 현재 탐색하는 수의 빈도수가 더 크다면
            int idx = st.top().first;
            result[idx] = A[i]; // 현재 인덱스에 해당하는 value저장
            st.pop();
        }
        pair<int, int> tmp;
        tmp.first = i;
        tmp.second = freq[A[i]];
        st.push(tmp);
    }
    for (int i = 0; i < n; i++){
        cout << result[i] << " ";
    }
    return 0;
}
