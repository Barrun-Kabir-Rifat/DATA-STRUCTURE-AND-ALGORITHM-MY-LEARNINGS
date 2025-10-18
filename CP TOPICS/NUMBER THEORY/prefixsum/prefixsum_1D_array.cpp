#include<bits/stdc++.h>
using namespace std;
typedef long long int ll;
typedef unsigned long long int ull;
const int N=1e5+10;
int arr[N];
void solve()
{
}
int main()
{
    int n,l,r;
    cin>>n;
    vector<int>pre(n+10);
 for(int i=1;i<=n;i++)
 {
    cin>>arr[i];
    pre[i]=pre[i-1]+arr[i];
 }
   cin>>l>>r;
   cout<<pre[r]-pre[l-1]<<endl;

   return 0;
}