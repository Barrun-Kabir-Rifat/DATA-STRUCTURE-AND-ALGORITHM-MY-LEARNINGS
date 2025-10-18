#include<bits/stdc++.h>
using namespace std;
 
#define pb  push_back
#define fast() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
  
typedef long long int ll;
typedef unsigned long long int ull;
  
void solve()
{
  
}
  
int main()
{
fast();
 
 int t=1; 
 cin>>t;
while(t--)
{
  
}
   return 0;
}

    int countPrimes(int n) {
        int t=1e7;
        vector<bool>isprime(n,true);
        int count=0;
        for(long long i=2;i<n;i++)
        {
            if(isprime[i])
            {
                count++;
                for(long long j=i*i;j<n;j=j+i)
                {
                  isprime[j]=false;
                }
            }
        }
        // int count=0;
        // for(int i=2;i<n;i++)
        // {
        //     if(isprime[i])
        //     {
        //         count++;
        //     }
        // }
        return count; 
    }
