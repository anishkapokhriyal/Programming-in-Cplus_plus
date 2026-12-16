#include <bits/stdc++.h>
using namespace std;

int main() {
    int m, n;
    cin >> m >> n;

    for (int y = m; y <= n; y++) {
        if (y < 2) continue; // 0,1 prime nahi hote

        int x;
        for (x = 2; x <= y / 2; x++) {
            if (y % x == 0) {
                break;
            }
        }
        if (x > y / 2) {
            cout << y << " ";
        }
    }
    return 0;
}