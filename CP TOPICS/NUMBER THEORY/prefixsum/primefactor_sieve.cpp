#include<bits/stdc++.h>
using namespace std;
 
#define pb  push_back
#define fast() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
  
typedef long long int ll;
typedef unsigned long long int ull;
ll n=1e6;
vector<int>lp(n,0),hp(n,0);
void sieve()
{
  
}
  
int main()
{
 vector<bool>isprime(n,1);
    isprime[0] = false, isprime[1] = false;
    for (int i = 2; i <=n; i++)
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
    int num;
    cin>>num;
   map<int ,int>prime_factors;
    while(num>1)
    {
     int prime_factor=hp[num];
     while(num%prime_factor==0)
     {
         num=num/prime_factor;
        prime_factors[prime_factor]++;
     }
    }
    for(auto it:prime_factors)
    {
        cout<<it.first<<" "<<it.second<<endl;
    }
   return 0;
}