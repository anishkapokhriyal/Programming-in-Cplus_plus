#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    if (n <= 1) {
        cout << "Not a prime number";
    }
    else if (n == 2 || n == 3 || n == 5 || n == 7) {
        cout << "Prime number";
    }
    else if (n % 2 == 0 || n % 3 == 0 ||
             n % 5 == 0 || n % 7 == 0) {
        cout << "Not a prime number";
    }
    else {
        cout << "Prime number";
    }

    return 0;
}