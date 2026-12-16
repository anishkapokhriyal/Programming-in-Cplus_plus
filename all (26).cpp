#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int num = 1; // ye bahar rakha hai, isliye reset nahi hoga

    for (int i = 1; i <= n; i++) {
        // 1. Space ke liye
        for (int j = 1; j <= n - i; j++) {
            cout << "  ";
        }
        // 2. Number ke liye
        for (int j = 1; j <= 2 * i - 1; j++) {
            cout << num << " ";
            num++;
            if (num == 4) {
                num = 1;
            }
        }
        cout << endl;
    }
    return 0;
}
