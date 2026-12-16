#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n,a,b,c,d,m,sum;
    cout<<"enter a number : ";
    cin>>n;
    cout<<n <<" ";
    m=n;
    a=n%10;
    n=n/10; 
    b=n%10;
    n=n/10; 
    c=n%10;
    n=n/10;
    d=n;
    sum= (pow(a,4)) + (pow (b,4)) + (pow(c,4)) + (pow(d,4));
    if(m==sum)
    {
        cout<<"the number is an armstrong number";
    }
    else 
    {
        cout <<"the number is not an armstrong number";
    }
    return 0;
}