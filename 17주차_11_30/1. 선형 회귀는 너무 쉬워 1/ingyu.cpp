#include <stdio.h>
#include <string.h>
#include <iostream>

using namespace std;

long long my_gcd(long long a, long long b) {
	while (b != 0) {
		long long r = a % b;
		a = b;
		b = r;
	}
	return a;
}


int main() {
	long long n, b;
	cin >> n >> b;
	long long x = 0;
	long long y = 0;
	long long c = 0;
	long long xi, yi;
	for (int i = 0; i < n; i++) {
		cin >> xi >> yi;
		x += xi;
		y -= yi;
		c += b;
	}
	long long num = -(y + c);
	if (x == 0) {
		cout << "EZPZ" << "\n";
		return 0;
	}
	if (x < 0) {
		num = -num;
		x = -x;
	}
	long long g = my_gcd(llabs(num), llabs(x));
	num /= g;
	x /= g;

	if (num % x == 0) {
		long long rst;
		rst = (num / x);
		cout << rst << "\n";
	}
	else {
		cout << num << "/" << x << "\n";
	}

	return 0;
}
