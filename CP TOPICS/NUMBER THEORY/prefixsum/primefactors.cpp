#include<bits/stdc++.h>
using namespace std;
#define pb  push_back
#define nl 
  
typedef long long int ll;
typedef unsigned long long int ull;
  
void solve()
{
  
}
  
int main()
{
 int n;
 cin>>n;
 vector<int>prime_factors;
 for(int i=2;i<=sqrt(n);i++)
 {
    while(n%i==0)
    {
     prime_factors.pb(i);
     n=n/i;
    }
 }
 if(n>1)
 {
    prime_factors.pb(n);
 }
 for(int i=0;i<prime_factors.size();i++)
 {
 cout<<prime_factors[i]<<" ";
 }
   return 0;
}