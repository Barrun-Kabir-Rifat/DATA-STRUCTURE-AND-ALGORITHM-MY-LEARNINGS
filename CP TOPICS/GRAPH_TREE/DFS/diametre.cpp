#include<bits/stdc++.h>
using namespace std;
 
#define pb  push_back
#define en "\n"
typedef long long int ll;
vector<ll>graph[1000];
ll depth[1000];


void dfs(ll vertex,ll parent)
{
    for(int child:graph[vertex])
    {
       if(child==parent)continue;

        depth[child]+=depth[vertex]+1;
       dfs(child,vertex);
    }
}
  
int main()
{
    int v;
    cin>>v;
    for(int i=0;i<v-1;i++)
    {
        ll a,b;
        cin>>a>>b;
        graph[a].pb(b);
        graph[b].pb(a); 
    }
    dfs(1,0);
    ll mxdepth=-1;
    ll node=-1;
    for(int i=1;i<=v;i++)
    {
          if(depth[i]>mxdepth)
          {
            mxdepth=depth[i];
            node=i;
          }
          depth[i]=0;
    }
    dfs(node,0);
    mxdepth=-1;
     node=-1;
    for(int i=1;i<=v;i++)
    {
          if(depth[i]>mxdepth)
          {
            mxdepth=depth[i];
          }
          
    }
    cout<<mxdepth<<en;
    
   return 0;
}