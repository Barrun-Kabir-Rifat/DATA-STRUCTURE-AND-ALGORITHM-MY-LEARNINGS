
/* Allah is the best planner.He knows everything*/

#include<bits/stdc++.h>
using namespace std;

#define pb  push_back
#define fast() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define en "\n"

typedef long long  ll;
typedef unsigned long long int ull;
const ll mod=1e9+7;  


  ll binary_exponentiation(ll a, ll b)
  {
    
    if(b==0)
    {
        return 1;
    }

    ll res=binary_exponentiation(a,b/2);
    res=res%mod;

    if(b%2)
    {
        return (a*res*res)%mod;
    }
    else
    {
        return (res*res)%mod;
    }
  }
int main()
{
  int n,k;
  cin>>n>>k;
   cout<<binary_exponentiation(n,k);
   return 0;
}

/*RIfAt*/