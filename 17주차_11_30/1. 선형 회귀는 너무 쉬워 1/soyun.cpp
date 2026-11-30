#include <iostream>
#include <cmath>
#include <numeric>
using namespace std;  

int main() {

    long long n,b,x,y;
    long long x_sum = 0, y_sum = 0, b_sum = 0;

    cin >> n >> b;
    b_sum = n * b;

    for(int i=0;i<n;i++){
        cin >> x >> y;
        x_sum += x;
        y_sum += -1*y;
    }

    //cout << b_sum << " " << y_sum << " " << x_sum << "\n";

    // a(x1 + x2) + nb + (-y1 -y2) 
    // a*(x_sum) + b_sum + (y_sum) 
    // a = -(b_sum + (y_sum)) / x_sum  

    // EZPZ 일 경우 => a가 여러 개 가능할 때 
    //if(x_sum == 0 && (b_sum + y_sum) == 0) {
    if(x_sum == 0 ){
        cout << "EZPZ" << "\n" ;
        return 0;
    }

    long long result = -1 * (b_sum + y_sum) / x_sum ;
    
    // a가 정수일 경우
    if((b_sum + y_sum) % x_sum == 0) cout << result << "\n";
    else {
        // 식이 넘어오면서 양수가 된 b_sum+y_sum 
        if(((b_sum + y_sum) < 0) == (x_sum < 0)) cout << "-";
        
        long long a = abs(b_sum + y_sum);
        long long c = abs(x_sum);
        long long g = gcd(a,c);
        
        // 최대공약수 찾기 
        // for(int i=1;i<=min(a,c);i++){
        //     if(a%i == 0 && c%i ==0) g = i;
        // }

        cout << a/g << "/" << c/g << "\n";
    }
    
    return 0;
}


/*

// ax + b -y
// ax1 + b -y1 + ax2 +b -y2 = 0 
// a(x1 + x2) + nb + (-y1 -y2) 
// -> a가 ezpz일 경우 : (x1+x2) 가 0일 경우 and nb + (-y1-y2) 가 0일 때
// -> 이 때, a가 여러 개 가능하기 때문에, EZPZ
// ==> 0일 때가 확정이 아님. x_sum이 0이면, a가 뭐든 y절편은 바뀌지 않음.
// 원래는 0이어야만 생각해서 y절편도 0이어야된다고 생각했는데, 최적의 결과는 동일해서 x_sum만 0이 되면 됨. 

ax+b-y

ax+1-y 
-a +1 -1 + 2a + 1 -1 = 0
a = 0

ax-2-y

-a-2+a-2+5-a-2 = -a-1 -> 


ax+3-y

-a+3-1+
   3-2+
 a+3-4
-a+3-1+
2a+3-5+
2a+3-6
= 3a+18-18 = 1/3
= a = 18-19/3 

ax+0-y
ax-y => (0,0)일 때 a가 뭐든 시그마 값은 0이 됨. = ezpz 

*/
