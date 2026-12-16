#include <iostream>
using namespace std;

int main() {
int n,m ;
cout << "Enter year n ";
cin>>n;

(n%100==0)?( n%400==0)? cout<< "the entered was a leap year":cout<< "the entered was not a leap year":(n%4==0)? cout<< "the entered was a leap year":cout<< "the entered was not a leap year";

}
