#include<bits/stdc++.h>
using namespace std;
#define pb  push_back
typedef long long int ll;
typedef unsigned long long int ull;
  
bool isprime(int n)
{
if(n<=1)
{
return false;
}
else{
for(int i = 2;i * i <= n;i++)
{
if(n%i == 0)
{
return false;
}
}
return true;
}
}
 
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
  
}
  
int main()
{
    int x;
    cin>>x;
  if(isprime(x))
  {
   cout<<"Prime"<<endl;
  }
  else
  {
    cout<<"NOt prime"<<endl;
  }
   return 0;
}