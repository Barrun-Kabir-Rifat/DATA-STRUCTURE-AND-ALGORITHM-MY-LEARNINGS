#include <bits/stdc++.h>
using namespace std;

#define pb push_back
#define en "\n"
typedef long long int ll;
vector<ll> g[10000];
vector<ll> sum(1000);

// node value is the value of node itself here
void dfs(ll vertex, ll parent)
{
  ll sm=0;
  sum[vertex]=vertex;
  for (int child : g[vertex])
  {
    
    if(child==parent)continue;
    dfs(child, vertex);
    if(vertex!=child)
    sum[vertex] +=sum[child];
  }
}

int main()
{
  int v;
  cin >> v;
  for (int i = 1; i < v; i++)
  {
    
    ll a, b;
    cin >> a >> b;
    g[a].pb(b);
    g[b].pb(a);
  }
  dfs(1,0);
  cout<<sum[1]<<en; //subtree sum
  return 0;
}