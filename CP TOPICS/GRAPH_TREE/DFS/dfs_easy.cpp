// Allah is the best planner.He knows everything
#include<bits/stdc++.h>
using namespace std;
 

#define pb  push_back

#define en "\n"
typedef long long int ll;
typedef unsigned long long int ull;
vector<int>g[1000];
bool vis[1000];  
void dfs(int vertex)    
{
    /* take action on vertex after entering the 
    vertex
    */
   cout<<vertex<<endl;
   vis[vertex]=true;
   for(int child:g[vertex])
   {
    cout<<"par "<<vertex<<" , child "<<child <<en;
    if(vis[child]) continue;
    /*take action on child bfore entering the child 
    node  */
    dfs(child);
    /*take action on child after exiting child node
    */
   }
   /*take action on vertex before exiting vertex */
   
}
  
int main()
{

 
 int n,m;
 cin>>n>>m;
 //n vertices, m edges
 for(int i=0;i<9;i++)
 {
    int v1,v2;
    cin>>v1>>v2;
    g[v1].push_back(v2);
    g[v2].push_back(v1);
 }
 dfs(1);
   return 0;
}

//Not a good Coder->Rifat