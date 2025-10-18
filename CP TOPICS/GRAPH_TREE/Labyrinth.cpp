#include<bits/stdc++.h>
using namespace std;
 
#define pb  push_back
#define en "\n"
typedef long long int ll;
char graph[1000+1][1000+1];
ll visited[1000+1][1000+1];
bool found=false;
vector<char>ans;
char dir[1000+1][1000+1];
int n,m;


bool isvalid(int i,int j)   
{
    if(i>=n||i<0||j<0||j>=m)
    {
        return false;
    }
    if(graph[i][j]=='#')
    {
        return false;
    }
    if(visited[i][j])
    {
        return false;
    }
    visited[i][j]=true;
    return true;
    
}
vector<char>path;

void bfs(ll i,ll j)
{
    queue<pair<ll,ll>>q;
    q.push({i,j});
    visited[i][j]=1;
    while(!q.empty())
    {
         ll x=q.front().first;
         ll y=q.front().second;
         q.pop();
         if(graph[x][y]=='B')
         {
            found=true;
            while(1)
            {
                path.pb(dir[x][y]);
                if(path.back()=='R')
                {
                    y--;
                }
                else if(path.back()=='L')
                {
                    y++;
                }
                else if(path.back()=='U')
                {
                    x++;
                }
                else
                {
                    x--;
                }
                if(x==i&&y==j)  
                {
                   break;
                }
            }
            return;
         }
         if(isvalid(x,y+1))
         {
            dir[x][y+1]='R';
            q.push({x,y+1});
            
         }
         if(isvalid(x,y-1))
         {
            dir[x][y-1]='L';
            q.push({x,y-1});

         }
         if(isvalid(x-1,y))
         {
            dir[x-1][y]='U';
            q.push({x-1,y});
         }
         if(isvalid(x+1,y))
         {
            dir[x+1][y]='D';
            q.push({x+1,y});
         }
    }
   
}

  
int main()
{
  
  cin>>n>>m;
   for(int i=0;i<n;i++)
   {
    for(int j=0;j<m;j++)
    {
        cin>>graph[i][j];
    }
   }
int count=0;
   for(int i=0;i<n;i++)
   {
    for(int j=0;j<m;j++)
    {
        if(graph[i][j]=='A')
        {
             bfs(i,j);
             if(found==true)
             {
               cout<<"YES"<<en;
               cout<<path.size()<<en;
               for(int i=path.size()-1;i>=0;i--)
               {
                cout<<path[i];
               }
               return 0;
             }
             else
             {
                cout<<"NO"<<en;
                return 0;
             }

        }
    }
   }
  

   return 0;
}