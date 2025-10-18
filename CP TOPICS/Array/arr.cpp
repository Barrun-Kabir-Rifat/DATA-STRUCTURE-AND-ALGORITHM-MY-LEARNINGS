#include<bits/stdc++.h>
using namespace std;
typedef long long int ll;
typedef unsigned long long int ull;
  
void solve()
{
  
}
  
  
//sub_array_related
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
  
   return 0;
}