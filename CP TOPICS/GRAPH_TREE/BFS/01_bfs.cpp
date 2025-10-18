
 /* there is some path to reach n from 1 but there is need to reverse the direction to reach n, tell them the shortest num of reverse
  needed to reach n*/

#include<bits/stdc++.h>
using namespace std;
 
#define pb  push_back
#define en "\n"
typedef long long int ll;
const int N=1e5+10;
const int INF=1e9+10;
vector<pair<int,int>>g[N];
vector<int>lev(N,INF);
int n,m;


int bfs()
{
    deque<int>q;
    q.push_back(1);
    lev[1]=0;
    while(!q.empty()){
        int curr_v=q.front();
        q.pop_front();
        for(auto child:g[curr_v])
        {
            int child_v=child.first;
            int wt=child.second;
        }
    }
}
int main()
{
   
   cin>>n>>m;
   for(int i=0;i<m;i++)
   {
    int x,y;
    cin>>x>>y;
    g[x].push_back({y,0});
    g[y].push_back({x,1});
   }
   return 0;
}