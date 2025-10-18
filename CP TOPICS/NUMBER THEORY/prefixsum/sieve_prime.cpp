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
 vector<bool>is_prime(n,1);
 is_prime[0]=false,is_prime[1]=false;
 for(int i=2;i<=n;i++)
 {
    if(is_prime[i])
    {
        for(int j=2*i;j<=n;j=j+i)
        {
            is_prime[j]=0;
        }
    }
 }
 for(int i=0;i<n;i++)
 {
    cout<<i<<"-->"<<is_prime[i]<<endl;
 }
 //time complexity--->log(log(n))
   return 0;
}