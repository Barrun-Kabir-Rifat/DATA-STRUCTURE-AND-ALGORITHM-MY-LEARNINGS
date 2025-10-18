// Allah is the best planner.He knows everything
#include<bits/stdc++.h>
using namespace std;
 
//ordered set
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
typedef __gnu_pbds::tree<int, __gnu_pbds::null_type,
less<int>, __gnu_pbds::rb_tree_tag, __gnu_pbds::tree_order_statistics_node_update> ordered_set;
 
#define pb  push_back
#define fast() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define en "\n"  
typedef long long int ll;
typedef unsigned long long int ull;
vector<ll>g[1000];
bool visited[1000];
 void dfs(ll vertex)
 {
    visited[vertex]=true;
    for(int child:g[vertex])
    {
        if(!visited[child])
        {
            dfs(child);
        }
    }
 }
  
int main()
{
fast();
 
 ll n,e;
 cin>>n>>e;
  for(int i=1;i<=e;i++)
  {
    ll a,b;
    cin>>a>>b;
    g[a].pb(b);
    g[b].pb(a);
  }
int count=0;
  for(int i=1;i<=n;i++)
  {
     if(!visited[i])
     {
       count++;
       dfs(i);
     }
  }
  cout<<count<<en;
   return 0;
}
//Not a good Coder->Rifat
// n->8   e->5
/*1 2
2 3 
2 4
3 5
6 7 
connected component is a sub graph which , every nodes are connected with every
other nodes*/