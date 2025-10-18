// Allah is the best planner. He knows everything

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;

#define pb push_back
#define en "\n"
vector<ll>graph[1000];
ll par[1000];



/* apprach is we will run dfs and find out parent of
each node and then we will get easily two path vector
for findout lowest common ancestor*/
void dfs(ll vertex,ll parent=-1)
{
     par[vertex]=parent;
    for(int child:graph[vertex])
    {
        if(child==parent) continue;

        dfs(child,vertex);
    }
}

vector<ll>path(ll v)
{
    vector<ll>temp;
    while(v!=-1)
    {
        temp.pb(v);
        v=par[v];
    }
    reverse(temp.begin(),temp.end());
    return temp;
}

int main() {
   ll v;
   cin>>v;
   for(int i=0;i<v-1;i++)
   {
    ll x,y;
    cin>>x>>y;
     graph[x].pb(y);
     graph[y].pb(x);
   }
dfs(1);
int a,b;
cin>>a>>b;
vector<ll>path_a=path(a);
vector<ll>path_b=path(b);
ll mn_ln=min(path_a.size(),path_b.size());
ll lca=-1;
for(int i=0;i<mn_ln;i++)
{
    if(path_a[i]==path_b[i])
    {
        lca=path_a[i];
    }
    else
    {
        break;
    }
}

cout<<lca<<en;
   return 0;
}
// Not a good Coder -> Rifat