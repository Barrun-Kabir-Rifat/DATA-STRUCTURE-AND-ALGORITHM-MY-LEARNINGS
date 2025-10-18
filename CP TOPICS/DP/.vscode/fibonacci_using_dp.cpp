#include<bits/stdc++.h>
using namespace std;
 
#define pb  push_back
#define en "\n"
typedef long long int ll;
int dp[100];

int fibo(int n)
{
    if(n==0)
    {
        return 0;
    }
    if(n==1)
    {
        return 1;
    }

    if(dp[n]!=-1)
    {
        return dp[n];
    }
    else
    {
       return dp[n]=fibo(n-1)+fibo(n-2);
    }

}
  

  
int main()
{
    memset(dp,-1,sizeof(dp));
    
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        cout<<n<<".....>"<<fibo(n)<<en;
    }
   return 0;
}