#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

struct people_info {
    string name;
    int a, b, c;
};

struct cmp{
    bool operator() (const people_info& p1, const people_info& p2) {
        if (p1.a == p2.a) {
            if (p1.b == p2.b) {
                if (p1.c == p2.c) {
                    return p1.name < p2.name;
                }
                
                return p1.c > p2.c;
            }
            
            return p1.b < p2.b;
        }
        
        return p1.a > p2.a;
    }
};

people_info people_list[100000];


void fast_io() {
    ios::sync_with_stdio(false);
	cin.tie(nullptr);
    cout.tie(nullptr);
}

int main() {
    fast_io();
    
    int cnt;
    cin >> cnt;
    
    for (int i = 0; i < cnt; i++) {
        cin >> people_list[i].name >> people_list[i].a >> people_list[i].b >> people_list[i].c;
    }
    
    sort(people_list, people_list + cnt, cmp());
    
    for (int i = 0; i < cnt; i++) {
        cout << people_list[i].name << "\n";
    }
}
