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
 if(n==1)
 {
    cout<<"Not prime"<<endl;
    return 0;
 }
 for(int i=2;i<=sqrt(n);i++)
 {
    if(n%i==0)
    {
        cout<<"NOt prime"<<endl;
        return 0;
    }
 }
 cout<<"Prime"<<endl;
   return 0;
}