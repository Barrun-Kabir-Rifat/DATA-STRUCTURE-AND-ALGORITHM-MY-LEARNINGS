#include<bits/stdc++.h>
using namespace std;
 
#define pb  push_back
#define en "\n"
typedef long long int ll;
vector<ll>graph[10000];
bool visited[1000];
ll level[10000];



void bfs(ll source )
{
    queue<ll>q;
    q.push(source);
    visited[source]=1;
    while(!q.empty())
    {
        ll curr_v=q.front();
        q.pop();
        cout<<curr_v<<" ";
        for(int child:graph[curr_v])
        {
           if(!visited[child]){
            q.push(child);
            visited[child]=1;
            level[child]=level[curr_v]+1;
           } 
        }
    }
    cout<<en;
}

  
int main()
{
   int n;
   cin>>n;
   for(int i=1;i<n;i++)
   {
    ll a,b;
    cin>>a>>b;
    graph[a].pb(b);
    graph[b].pb(a);
   }
   bfs(1);
   for(int i=1;i<=n;i++)
   {
     cout<<i<<":"<<level[i]<<en;
   }
   return 0;
}