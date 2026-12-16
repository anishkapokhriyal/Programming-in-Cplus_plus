#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int original = n;
    int rev = 0;

    for (; n > 0; n = n / 10) {
        int digit = n % 10;
        rev = rev * 10 + digit;
    }

    if (original == rev) {
        cout << "Palindrome no h";
    } else {
        cout << "not a Palindrome no";
    }
    return 0;
}