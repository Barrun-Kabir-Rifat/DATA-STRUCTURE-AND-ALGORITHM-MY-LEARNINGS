//no need of visited array ,only dont go the parent node, 
#include<bits/stdc++.h>
using namespace std;
 
#define pb  push_back
#define en "\n"
typedef long long int ll;
vector<ll>graph[1000];
ll depth[1000];
ll height[1000];


/*          
         1       
        / \
       2   3
     /  \   \
    4    5   6
 */
  
void dfs(ll vertex,ll parent)
{
    for(int child:graph[vertex])
    {
        if(child==parent)continue;

        depth[child]=depth[vertex]+1;
       
           dfs(child,vertex);
        height[vertex]=max(height[vertex],height[child]+1);
        
    }
}

int main()
{
    ll n;
    cin>>n;
    for(int i=0;i<n-1;i++)
    {
        ll a,b;
        cin>>a>>b;
      graph[a].pb(b);
      graph[b].pb(a);
    }
      dfs(1,0);

      for(int i=1;i<=n;i++)
      {
             cout<<depth[i]<<" "<<height[i]<<en;
      }
   //

    return 0;
}