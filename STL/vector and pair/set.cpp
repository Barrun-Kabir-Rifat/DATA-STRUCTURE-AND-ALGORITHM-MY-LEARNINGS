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
    set<pair<int,string>>sp;
    for(int i=0;i<n;i++ )
    {
        int p;
        string name;
        cin>>name>>p;
        sp.insert({p,name});
    }
    cout<<endl;
    for(auto x:sp)
    {
        cout<<x.first<<" "<<x.second<<endl;
    }

   return 0;
}