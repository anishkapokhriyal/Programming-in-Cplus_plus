#include <bits/stdc++.h>
using namespace std;

int main() {
	//table question
	// your code goes here
	int x, n, table,y,m;
	cin>>m>>n;
	for(y=m;y<=n;y++)
	{
	    	for(x=1;x<=10;x++)
	    cout<<y<<"X" << x <<"="<<y*x <<endl;
	}
}
