#include <iostream>
#include <vector>
using namespace std;

int main() {
    // 소수인지 여부부터 판단하려면 에라토스 테네스의 체를 사용
    vector<bool> is_prime(10001, true);
    // 에라토스 테네스의 체
    for (int i = 2; i * i <= 10000; i++) {
        if (!is_prime[i]) {
            continue;
        }

        for (int j = i * i; j <= 10000; j += i) {
            is_prime[j] = false;
        }
    }
    int T;
    cin >> T;
    for (int i = 0; i < T; i++){
        int num;
        cin >> num;
        int one;
        int another;
        for (int cur = num / 2; cur >= 2; cur--){
            if (is_prime[cur] && is_prime[num-cur]){
                one = cur; // 이게 더 작거나 같음
                another = num-cur; 
                cout << one << " "<< another << "\n";
                break;
            }
        }
    }
    return 0;
}
