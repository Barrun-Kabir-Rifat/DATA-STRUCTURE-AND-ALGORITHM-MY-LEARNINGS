#include<bits/stdc++.h>
using namespace std;
 
#define pb  push_back
#define en "\n"
typedef long long int ll;
vector<ll>graph[10000];
bool visited[10000];

bool dfs(int vertex,int parent) 
{
        visited[vertex]=true;
        bool isloopexist=false;
        for(int child:graph[vertex])
        {
            if(visited[child]==true&&child==parent) {
                continue;
            }

             if(visited[child])
             {
                return true;
             }
             isloopexist|=dfs(child,vertex);
        }

        return isloopexist;
}
  
int main()
{
   int n,e;
   cin>>n>>e;
     
   for(int i=0;i<e;i++)
   {
    ll a,b;
    cin>>a>>b;
    graph[a].pb(b);
    graph[b].pb(a);
   }
   bool isloopexist=false;
   for(int i=1;i<=n;i++)
   {
      if(visited[i])continue;

      if(dfs(i,0)) 
      {
        isloopexist=true;
        break;
      }
   }
   cout<<isloopexist<<en;
   return 0;
}