#include <iostream>
#include <vector>
using namespace std;

int main(void){
    int N;
    cin >> N;
    cout << "second ";
    if(N%2 == 0){
        cout << "min\n";
        
    }
    else cout << "max\n";

    for(int i =0; i<N; i++){
        int com_turn;
        cin >> com_turn;
        int my_turn = 0b1111111111 ^ com_turn;
        cout << my_turn << '\n';
    }
    
    return 0;
}
