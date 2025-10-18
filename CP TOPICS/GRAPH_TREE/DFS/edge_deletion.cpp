#include<bits/stdc++.h>
using namespace std;
 
#define pb  push_back
#define en "\n"
typedef long long int ll;
const ll mod=1e9+7;
vector<ll>graph[100000];
ll weight[100000];
ll subtree_sum[10000];
  
/* Problem Description
 
Given an undirected tree with N nodes labeled from 1 to N.

Each node has a certain weight assigned to it given by an integer array A of size N.

You need to delete an edge in such a way that the Product between the sum of 
weights of nodes in one subtree with the sum of weights of nodes in other subtree is maximized.

Return this maximum possible product modulo 109 + 7.

NOTE:

The tree is rooted at a node labeled with 1.
You need to return the maximum possible product, then take its mod.*/

void dfs(ll vertex,ll parent)
{
subtree_sum[vertex]=weight[vertex];
 for(int child:graph[vertex])
 {
      if(child==parent) continue;
     dfs(child,vertex);
     subtree_sum[vertex]+=subtree_sum[child];
 }
 
}
  
int main()
{
   ll v,n;
   cin>>n>>v;
for(int i=1;i<=n;i++)
{
  cin>> weight[i];
}
   for(int i=0;i<v;i++)
   {
    ll a,b;
    cin>>a>>b;
    graph[a].pb(b);
    graph[b].pb(a);
   }
   ll ans=0;
   for(int i=2;i<=n;i++)
   {
   ll part1=subtree_sum[i];//first subtree sum
   ll part2=subtree_sum[1]-part1;//secondsubtree_sum
    ans=max(ans,part1*part2)%mod;
   }
   cout<<ans<<en;
   return 0;
}