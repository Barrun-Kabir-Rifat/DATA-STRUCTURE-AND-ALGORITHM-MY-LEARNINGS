#include <bits/stdc++.h>
using namespace std;
#define pb push_back
#define nl

typedef long long int ll;
typedef unsigned long long int ull;

int gcd(int a, int b)
{
    if (b == 0)
    {
        return a;
    }
    return gcd(b, a%b);
}

int main()
{
   
   int a=12,b=24;
   //cin>>a>>b;
   cout<<"GCd="<<gcd(a,b);
   int lcm=(a*b)/gcd(a,b); 
   cout<<lcm<<endl;
    return 0;
}