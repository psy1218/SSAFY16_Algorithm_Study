#include <iostream>
using namespace std;

int N, M;
int limit;

bool select(int r, int c){
    limit--;

    cout << "? " << r << ' ' << c << endl;

    int ret;
    cin >> ret;

    return ret == 1;
}

bool solve(){
    for(int i = 1; i <= N; i++){
        for(int j = 1; j <= M; j++){
            if((i+j)%2 == 0) continue;

            if(select(i,j)) return true;
        }
    }

    return false;
}

int main(void){
    cin >> N >> M;
    limit = (N*M)/2;

    solve();

    return 0;
}
