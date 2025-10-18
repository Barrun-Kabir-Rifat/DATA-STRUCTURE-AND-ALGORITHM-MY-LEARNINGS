#include<bits/stdc++.h>
using namespace std;
typedef long long int ll;
typedef unsigned long long int ull;
void solve()
{
}
int main()
{
    int n;
    string str;
    string ans="";
    cin>>n>>str;
    int i=0;
 while(n)
 {
       
    if(n%2==0)
     {
        ans=str[i]+ans;    
     }
     else
     {
      ans=ans+str[i];
     }
     i++;
     n--;  
 }
 cout<<ans;
   return 0;
}