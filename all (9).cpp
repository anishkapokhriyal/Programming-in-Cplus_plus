#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int x,a,b,fib,n;
	cin>>a>>b>>n;
	for(x=1;x<=n;x++)
	{
	 
	    cout<<a<<" ";
	    fib=a+b;
	    a=b;
	    b=fib;
	}
}
