#include <iostream>
using namespace std;

int main() {
    int n, x;
    cin >> n;

    // 후공이 무조건 유리
    if (n % 2 == 0){ // 짝수라면 min
        // 같은 숫자끼리 XOR하면 0이 되기 때문
        // 즉, 결과가 0이 되도록 할 수 있음.
        cout << "second min" << endl;
        std::cout << std::flush;
    }
    else {// 홀수라면 max
        // 결과가 1023이 되도록 할 수 있음
        cout << "second max" << endl;
        std::cout << std::flush;
    }
    for (int i = 0; i < n; i++) {
        cin >> x;
        if (x == -1){
            return 0;
        }
        // 1023 = 0b111..111
        // 따라서 "x에 1023을 xor 연산한 값"을 xor연산하면 모든 비트에 대해 비트 반전 일어남.
        cout << (x ^ 1023) << endl;
        std::cout << std::flush;
    }

    return 0;
}
