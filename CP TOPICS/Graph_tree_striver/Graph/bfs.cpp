#include<bits/stdc++.h>
using namespace std;
 
#define pb  push_back
#define en "\n"
typedef long long int ll;

void bfs(int root,vector<int>adj[],int n)
{
    queue<int>q;
    vector<int>visited(n+1,0);
    q.push(root);
    visited[root]=1;
    while(!q.empty())
    {
        int node=q.front();
        q.pop();
        cout<<node<<" ";
        for(auto it:adj[node])
        {
           if(!visited[it])
           {
            visited[it]=1;
            q.push(it);
           }
        }
       
    }
}

  
int main()
{
    int n,e;
    cin>>n>>e;
    vector<int>adj[n+1];
    for(int i=0;i<e;i++)
    {
        int u,v;
        cin>>u>>v;
        adj[u].pb(v);
        adj[v].pb(u);
    }
    bfs(1,adj,n);
   return 0;
}