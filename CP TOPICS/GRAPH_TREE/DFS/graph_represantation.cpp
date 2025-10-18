// Allah is the best planner.He knows everything
#include<bits/stdc++.h>
using namespace std;
 

#define pb  push_back
#define fast() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define en "\n"
typedef long long int ll;
typedef unsigned long long int ull;
ll graph[1000][1000];
vector<ll>graph1[100000];

  
int main()
{
fast();
 ll n,m;
 cin>>n>>m;

 /*m is edge, n is vertices.. we can represent the 
 the graph using adjacency matrix of n*n  where 
 graph[i][j] tells i and j is connected or not, if
 connected that is one other wise 0, in undirected graph edges are
 both directed means 2 to 1 means 1 to 2 */
/* here m edgest given, n=6,m=9
m lines of description of connection
 1 3 
 1 5
 3 5
 3 4
 3 6
 3 2
 2 6
 4 6
 5 6
 */

//graph represation using adjacency matrix;
 for(int i=0;i<m;i++)
 {
        ll v1, v2;
        cin>>v1>>v2;
        graph[v1][v2]=1;
        graph[v2][v1]=1;
 }


 //graph represation using adjacency list;
 for(int i=0;i<m;i++)
 {
        ll v1, v2;
        cin>>v1>>v2;
       graph1[v1].pb(v2);
       graph1[v2].pb(v1);
 }

// in adjacency list to stor the weith of edge we can take pair of vectors
//vector<pair<int,int>>graph[n] ;


   return 0;
}
//Not a good Coder->Rifat