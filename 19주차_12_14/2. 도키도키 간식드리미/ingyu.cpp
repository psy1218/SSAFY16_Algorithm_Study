#include <iostream>
#include <stack>
#include <vector>
using namespace std;

int main() {
    stack<int> st1;
    stack<int> st2;
    int n;
    cin >> n;
    vector<int> line(n);
    for (int i = 0; i < n; i++) {
        cin >> line[i]; // 앞에서부터 순서대로 저장
    }
    for (int i = n-1; i >= 0; i--) {
        st1.push(line[i]); 
    }
    int target = 1;
    int flag = 0;
    while (target <= n){
        if (!st1.empty() && st1.top() == target){
            st1.pop();
            target++;
        }
        else if (!st2.empty() && st2.top() == target){
            st2.pop();
            target++;
        }
        else if (!st1.empty()){
            st2.push(st1.top());
            st1.pop();
        }
        else {
            // 불가능한 경우.
            // st1가 비어있고, 그렇다고 해서 st2의 top이 간식 순서도 아닌경우.
            flag = 1;
            break;
        }
    }
    if (flag){
        cout << "Sad" << "\n";
    }
    else{
        cout << "Nice" << "\n";
    }
    return 0;
}
