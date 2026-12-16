#include <bits/stdc++.h>
using namespace std;

int main() {
    
	int a,b,r;
	char ch;
	cin>>a>>b>>ch;
	
	switch(ch)
	{
	    case '+':
	    r=a+b;
	    cout<<r;
	    break;
	    
	    case '-':
	    r=a-b;
	    cout<<r;
	    break;
	    
	    case '*':
	    r=a*b;
	    cout<<r;
	    break;
	    
	    case '/':
	    r=a/b;
	    cout<<r;
	    break;
	    
	    default:
	    cout<<"Invaild input";
	}

}


