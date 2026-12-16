#include <bits/stdc++.h>

using namespace std;

int main() {
    int x,l,h,b,r;
    float area;
    cout<<"Enter the number of your to calculate the areas of the following :";
    cin >> x;
    switch (x)
     {
     case 1:
     cin>>r;
     area=3.14*r*r;
     cout << area;
     break;
     
     case 2:
     cin>>l;
     cin>>b;
     area=l*b;
     cout << area;
     break;
     
     case 3:
     cin>>b;
     cin>>h;
     area=0.5*b*h;
     cout << area;
     break;
     
     default:
     cout<< "invalid input";
     }
}