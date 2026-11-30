#include <iostream>

using namespace std;

long long gcd(long long a, long long b) {
    while (b) {
        long long tmp;
        tmp = a;
        a = b;
        b = tmp % b;
    }

    return a;
}

int main() {
    int n, b;
    cin >> n >> b;

    long long a_coefficient = 0;
    long long constant_term = 0;

    for (int i = 1; i <= n; i++) {
        int x_i, y_i;
        cin >> x_i >> y_i;

        a_coefficient += x_i;
        constant_term += (b - y_i);
    }

    if (!a_coefficient) cout << "EZPZ\n";
    else if (!constant_term) cout << "0\n";
    else {
        //cout << constant_term << " " << a_coefficient << "\n";
        if (!(constant_term % a_coefficient)) cout << -constant_term / a_coefficient << "\n";
        else {
            int gcd_num = gcd(abs(constant_term), abs(a_coefficient));
            if ((constant_term < 0) == (a_coefficient < 0)) cout << "-";
            cout << abs(constant_term) / gcd_num << "/" << abs(a_coefficient) / gcd_num << "\n";
        }
    }
}