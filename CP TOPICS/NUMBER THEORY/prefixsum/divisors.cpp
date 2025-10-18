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
 vector<int>v;
 ll sum=0,count=0;
 for(int i=1;i<=sqrt(n);i++)
 {
    if(n%i==0)
    {
        count++;
        sum=sum+i;
       v.pb(i);
     if((n/i)!=i)
     {
        count++;
        v.pb(n/i);
        sum=sum+n/i;
     }
    }
 }
 for(int i=0;i<v.size();i++)
 {
   cout<<v[i]<<" ";
 }
 cout<<endl;
 cout<<sum<<" "<<count;
   return 0;
}