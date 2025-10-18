#include<bits/stdc++.h>
using namespace std;
typedef long long int ll;
typedef unsigned long long int ull;
#define pb  push_back
#define y cout<<"YES"<<endl; 
#define n cout<<"NO"<<endl;
void solve()
{
  
}
  
int main()
{
  vector<int>v;
  v.pb(1);
  v.pb(5);
  v.pop_back();
  v.pb(6);
  //copying vectors element
  vector<int>ar=v;
  for(auto it:v)
  {
    cout<<it<<" ";
  }
  cout<<endl;
  for(auto it:ar)
  {
    cout<<it<<" ";
  }
   return 0;
}