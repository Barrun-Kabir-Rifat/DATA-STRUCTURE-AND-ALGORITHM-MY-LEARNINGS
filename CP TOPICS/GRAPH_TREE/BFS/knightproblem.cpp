 /*Anjali and Nakul are good friends. They both had a quarrel recently while playing chess. 
  Nakul wants to know the minimum number of moves a knight takes to reach from one square to 
  another square of a chess board (8 × 8). Nakul is brilliant and he had already 
  written a program to solve the problem. Nakul wants to know whether Anjali can do it. 
  Anjali is very weak in programming. Help her to solve the problem.
A knight can move in the shape of an "L" in a chessboard - two squares either forward, 
backward, left, or right and then one square to its left or right. A knight move is valid if 
it moves as mentioned above and it is within the boundary of the chessboard (8 × 8).*/


#include<bits/stdc++.h>
using namespace std;
 
#define pb  push_back
#define en "\n"
typedef long long ll ;
ll visited[9][9];
ll level[9][9];


ll getx(string s)
{
    return s[0]-'a' +1;
}
ll gety(string s)
{
    return s[1]-'0' ;
}

bool isvalid(ll x,ll y)   
{
    if(x<1||x>8||y<1||y>8)  
    {
        return false;
    }
    return true;
}
vector<pair<ll,ll>>movements={
      {1,2},{-1,2},
      {1,-2},{-1,-2},
      {2,1},{2,-1},
      {-2,1},{-2,-1}
};

void reset()
{
    for(ll i=0;i<=8;i++)
    {
        for(ll j=0;j<=8;j++)
        {
            visited[i][j]=0;
            level[i][j]= -1;
        }
    }
}

ll bfs(string source,string des)
{
    ll sourcex=getx(source);
    ll sourcey=gety(source);
    ll desx=getx(des);
    ll desy=gety(des);
    queue<pair<ll,ll>>q;
    q.push({sourcex,sourcey});
    visited[sourcex][sourcey]=1;
    while(!q.empty())
    {
        pair<ll,ll>curr_v;
        curr_v=q.front();
        q.pop() ;
        for(auto movement:movements)
        {
            ll childx=curr_v.first+movement.first;
            ll childy=curr_v.second+movement.second;
             if(!isvalid(childx,childy)) continue;
             if(!visited[childx][childy])
             {
                  q.push({childx,childy});
                  level[childx][childy]=level[curr_v.first][curr_v.second]+1;
                  visited[childx][childy]=1;
             }  
             
        }
        if(level[desx][desy]!=-1)
             {
                break;
             }
    }
    return level[desx][desy];
} 

  
signed main()
{
   ll t;
   cin>>t;
   while(t--)
   {
    reset();
     string s1,s2;
     cin>>s1>>s2;
   cout<< bfs(s1,s2)+1<<en;
   }
   return 0;
}