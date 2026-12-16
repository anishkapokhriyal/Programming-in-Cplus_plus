#include <bits/stdc++.h>

using namespace std;

int main() {
    int x;
    float bill;
    float surcharge;
    float final_bill;
    cin >> x;
    if (x <= 100)
    {
        bill = 1.5 * x;
    }
    else if (x >= 100 && x < 200)
    {
        bill = 2 * x;
    }
    else
    {
        bill = x * 3;
    }
    surcharge = bill * 20 / 100;
    final_bill = bill + surcharge;
    cout << final_bill;

}