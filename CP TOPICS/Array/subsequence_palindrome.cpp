#include<bits/stdc++.h>
using namespace std;
#define pb  push_back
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
  
void solve()
{
  int n;
  cin>>n;
  vector<int>v(n);
  for(int i=0;i<n;i++)
  {
     cin>>v[i];
  }
  if(n<=2)
  {
    cout<<"NO"<<endl;
    return;
  }
  int flag=0,count=0;
  for(int i=0;i<n-2;i++)
  {
    for(int j=i+2;j<n;j++)
    {
        
        if(v[i]==v[j])
        {
            count=1;
            break;
        }
    }
    if(count==1)
    {
        break;
    }
  }
  if(count==1)
  {
   cout<<"YES"<<endl;
  }
  else 
  {
    cout<<"NO"<<endl;
  }
}
  
int main()
{
  int t;
  cin>>t;
  while(t--)
  {
  solve();
  }
   return 0;
}