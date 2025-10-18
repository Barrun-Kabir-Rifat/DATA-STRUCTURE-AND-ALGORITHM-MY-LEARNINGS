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
    cin>>n;
    pair<int,pair<string,string>>pr[n];
    for(int i=0;i<n;i++ )
    {
        int p;
        string company,chips;
        cin>>company>>chips>>p;
      pr[i]=make_pair(p,make_pair(chips,company));
    }
    sort(pr,pr+n);
    cout<<endl;
    for(auto x:pr)
    {
        cout<<x.second.second<<" "<<" "<<x.second.first<<" "<<x.first<<endl;
    }
   return 0;
}