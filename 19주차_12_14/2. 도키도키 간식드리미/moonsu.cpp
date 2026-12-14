#include <iostream>
#include <vector>

using namespace std;

void fast_io() {
    cin.tie(nullptr);
    ios::sync_with_stdio(false);
    cout.tie(nullptr);
}

int now;
vector<int> stack;


/* 남은 대기자 확인 */
bool stack_check() {
    while (!stack.empty() && stack.back() == now) {
        now++;
        stack.pop_back();
    }
    
    return (stack.empty() ? true : false);
}


/* 메인 로직 */
bool solution(int cnt) {
    now = 1;
    for (int i = 0; i < cnt; i++) {
        int num;
        cin >> num;
        
        if (now == num) {
            now++;
        } else {
            // 입력된 대기번호가 
            // stack에 저장된 대기번호보다 클 경우
            if(!stack_check() && stack.back() < num) {
                return false;
            }
            
            // stack에 대기번호 추가
            stack.push_back(num);
        } 
    }
    
    return stack_check();
}


int main() {
    fast_io();
    
    int cnt;
    cin >> cnt;
    
    cout << (solution(cnt) ? "Nice\n" : "Sad\n");
}