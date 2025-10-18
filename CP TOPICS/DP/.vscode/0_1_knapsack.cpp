#include<bits/stdc++.h>
using namespace std;
 
#define pb  push_back
#define en "\n"
typedef long long int ll;

 ll maxprofit(ll n,ll w,vector<ll>&weight,vector<ll>&profit)
  {
    if(n==0)
    {
        if(weight[n]<=w)
        {
            return profit[n];
        }
        else
        {
            return 0;
        }
    }
        
    ll not_take=0+maxprofit(n-1,w,weight,profit);
    ll take=INT_MIN;
    if(weight[n]<=w)
    {
        take=profit[n]+maxprofit(n-1,w-weight[n],weight,profit);
    }
    return max(take,not_take);
  }

  
int main()
{
    ll n,w; 
    cin>>n>>w;
    vector<ll>weight(n);
     vector<ll>profit(n);
    ll mx=0;
    for(int i=0;i<n;i++)
    {
        cin>>weight[i];
    }
    for(int i=0;i<n;i++)
    {
        cin>>profit[i];
    }
 mx=maxprofit(n-1,w,weight,profit);
cout<<mx<<en;

    

   return 0;
}