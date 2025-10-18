#include<bits/stdc++.h>
using namespace std;
typedef long long int ll;
typedef unsigned long long int ull;
ll subarraysum(ll arr[],int n)
{
   ll ans=INT_MIN;
   ll curr=0;
   for(int i=0;i<n;i++)
   {
     curr=max(arr[i],curr+arr[i]);
     ans=max(ans,curr);
   }
   return ans;
}
int main()
{
   int t;
   cin>>t;
   while(t--)
   {
   ll n;
   cin>>n;
   ll arr[n];
   for(int i=0;i<n;i++)
   {
      cin>>arr[i];
   }
   ll res=subarraysum(arr,n);
   cout<<res<<endl;
   }
   return 0;
}