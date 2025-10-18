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
 //cin>>t;
while(t--)
{
 int n;
 cin>> n;
 ll arr[n];
 for(int i=0;i<n;i++)
 {
    cin>>arr[i];
 }
 sort(arr,arr+n);
 ll sum=0;
 int count=0;
 for(int i=0;i<n;i++)
 {
 if(sum<=arr[i])
 {
    count++;
    sum=sum+arr[i];
 }
 }
 cout<<count<<"\n";
}
   return 0;
}