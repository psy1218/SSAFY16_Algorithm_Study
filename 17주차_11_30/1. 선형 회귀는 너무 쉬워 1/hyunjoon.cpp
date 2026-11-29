#include <iostream>
#include <cmath>

using namespace std;

long long getGcd(long long a, long long b) {

    a = abs(a);
    b = abs(b);
    
    while (b != 0) {
        long long r = a % b;
        a = b;
        b = r;
    }
    
    return a;
}


int main() {
    int n, b;
    long long s = 0;
    long long r = 0;
    cin >> n >> b;

    for(int i = 0; i<n; i++){
        int x, y;
        cin >> x >> y;
        s += y-b;
        r += x;
    }
    
    if(r==0){
        cout << "EZPZ";
        return 0;
    }
    if(r < 0){
        s = -s;
        r = -r;
    }
    
    if(s%r == 0){
        cout << s/r;
        return 0;
    }
    
    long long g = getGcd(s,r);
    
    if(g>0){
        s /= g;
        r /= g;
    }
    
    cout << s << '/' << r;
    return 0;
}
