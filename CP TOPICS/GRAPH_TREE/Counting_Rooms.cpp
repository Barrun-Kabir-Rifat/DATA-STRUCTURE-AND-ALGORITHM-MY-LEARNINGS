#include<bits/stdc++.h>
using namespace std;
 
#define pb  push_back
#define en "\n"
typedef long long int ll;
ll graph[1000+1][1000+1];

int n,m;

void dfs(ll i,ll j)
{
    
    if(i<0||i>=n||j<0||j>=m)
    {
        return;
    }
    if(graph[i][j]==0)
    {
        return;
    }
    
       graph[i][j]=0;

    dfs(i,j+1); 
    dfs(i,j-1);
    dfs(i+1,j);
    dfs(i-1,j);  
   
}

  
int main()
{
  
  cin>>n>>m;
   for(int i=0;i<n;i++)
   {
    for(int j=0;j<m;j++)
    {
        char ch;
        cin>>ch;
        if(ch=='#')
        {
            graph[i][j]=0;
        }
        else
        {
            graph[i][j]=1;
        }
    }
   }
int count=0;
   for(int i=0;i<n;i++)
   {
    for(int j=0;j<m;j++)
    {
        if(graph[i][j]==1)
        {
           dfs(i,j);
           count++;
        }
    }
   }
   cout<<count<<en;

   return 0;
}