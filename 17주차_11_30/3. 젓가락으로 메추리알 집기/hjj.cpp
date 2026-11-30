#include <iostream>

using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    int r = 1;
    int c = r % 2 + 1;
    int resp;

    while (1) {
        cout << flush;

        cout << "?" << " " << r << " " << c << "\n";
        cin >> resp;

        if (resp) return 0;
        else {
            c += 2;
            if (c > m) {
                r++;
                c = r % 2 + 1;
            }
        }
    }
}