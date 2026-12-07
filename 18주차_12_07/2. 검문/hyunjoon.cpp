#include <iostream>
#include <cmath>
using namespace std;
#define MAX_N 100
int N;
int arr[MAX_N];
int diff[MAX_N];
int euclide(int a, int b){
    if(b==0) return a;

    else return euclide(b, a%b);
}

int main() {
    cin >> N;
    for(int i = 0; i<N; i++){
        cin >> arr[i];
    }

    for(int i = 0; i<N-1; i++){
        diff[i] = abs(arr[i]-arr[i+1]);
    }
    int mod = diff[0];
    
    for(int i = 1; i<N-1; i++){
        int a, b;
        a = max(mod, diff[i]);
        b = min(mod, diff[i]);
        mod = euclide(a,b);
    }
    for(int i = 2; i<=mod; i++){
        if(mod%i == 0){
            cout << i << ' ';
        }
    }

    return 0;
}
