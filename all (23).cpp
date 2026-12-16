#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    for (int i = 1; i <= n; i++) {
        // 1. Space ke liye
        for (int j = 1; j <= n-i; j++) {
            cout << " ";
        }
        // 2. Star ke liye
        for (int j = 63 + 2*i ;  j >= 65; j--) {
            cout << (char)j;
        }
        cout << endl;
    }
    return 0;
}
