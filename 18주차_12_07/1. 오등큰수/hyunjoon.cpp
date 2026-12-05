#include <iostream>
using namespace std;
#define MAX_N 1000001
int arr[MAX_N];
int F[MAX_N];
int ans[MAX_N];
int max_F = -1;
int N;

// NGF가 -1이 나올 수 있는 경우
// 1. num이 수열 A에서 가장 등장한 횟수가 클 때
// 2. 그 수가 오른쪽에 없는 경우
int solve(int num, int idx){
    if(max_F == F[num]) return -1;
    for(int i = idx+1; i<N; i++){
        // 오른쪽에 있으면서, F(num)보다 F가 크고, 그 중에 가장 왼쪽에 있는 수
        if(F[arr[i]] > F[num]){
            return arr[i];
        }
    }
    return -1;
}

int main() {
    cin >> N;
    
    for(int i = 0; i<N; i++){
        cin >> arr[i];
        F[arr[i]]++;
        if(F[arr[i]]>max_F){
            max_F = F[arr[i]];
        }
    }

    for(int i = 0; i<N; i++){
        cout<< solve(arr[i], i) << ' ';
    }
    
    return 0;
}
