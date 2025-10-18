#include<bits/stdc++.h>
using namespace std;
#define pb  push_back
#define nl 
  
typedef long long int ll;
typedef unsigned long long int ull;
 // recursive mehtod; 
int binpow(ll a,ll b)
{
  if(b==0)
  {
    return 1;
  }
  ll m=1e9+7;
  ll res=binpow(a,b/2);
   if(b&1)
  {
   return (a*(res*res)%m)%m; //odd term
  }
  else
  {
    return (res*res)%m; //when power is even
  }
}
  
int main()
{
 int a=2,b=5;
 cout<<binpow(a,b);
   return 0;
}