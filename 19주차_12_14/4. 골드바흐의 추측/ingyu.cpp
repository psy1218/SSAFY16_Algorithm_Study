#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    // 소수인지 여부부터 판단하려면 에라토스 테네스의 체를 사용
    vector<bool> is_prime(1000001, true);
    // 에라토스 테네스의 체
    for (int i = 2; i * i <= 1000000; i++) {
        if (!is_prime[i]) {
            continue;
        }

        for (int j = i * i; j <= 1000000; j += i) {
            is_prime[j] = false;
        }
    }
    while (1){
        int num;
        cin >> num;
        if (num == 0){
            break;
        }
        int one;
        int another;
        for (int cur = 3; cur <= num / 2; cur+=2){
            if (is_prime[cur] && is_prime[num-cur]){
                one = cur; // 이게 더 작거나 같음
                another = num-cur; 
                cout << num << " = " << one << " + " << another << "\n";
                break;
            }
        }
    }
    return 0;
}
