#include <bits/stdc++.h>
using namespace std;

#define pb push_back

typedef long long int ll;
typedef unsigned long long int ull;

//highest prime ------- lowest prime
const ll n = 1e6;
vector<ll>hp(n,0);
vector<ll>lp(n,0);
int main()
{
    vector<bool>isprime(n,1);
    isprime[0] = false, isprime[1] = false;
    for (int i = 2; i < n; i++)
    {
        if (isprime[i] == 1)
        {
            hp[i]=i;
            lp[i]=i;
            for (int j = 2 * i; j <= n; j = j + i)
            {
                  isprime[j]=false;
                  hp[j]=i;
                  if(lp[j]==0)
                  {
                    lp[j]=i;
                  }
            }
        }
    }
   for(int i=2;i<100;i++)
   {
    cout<<i<<"-->"<<lp[i]<<" "<<hp[i]<<"\n";
   }

    return 0;
}