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
 int t=1; 
 cin>>t;
while(t--)
{
 int n;
 cin>>n;
 ll arr[n];
 ll temp[n];
 for(int i=0;i<n;i++)
 {
    cin>>arr[i];
    temp[i]=arr[i];
 }
 sort(temp,temp+n);
 map<int,int>mp;
 for(int i=0;i<n;i++)
 {
    if(temp[i]==arr[i])
    {
      mp[i]=1;
    }
 }
 ll mn=*min_element(arr,arr+n);
 int flag=0;
 for(int i=0;i<n;i++)
 {
    if(mp[i]!=1&&arr[i]%mn!=0)
    {
    flag=1;
    break;
    }
 }
 if(flag==1)
 {
    cout<<"NO"<<"\n";
 }
 else
 {
    cout<<"YES"<<"\n";
 }
}
   return 0;
}