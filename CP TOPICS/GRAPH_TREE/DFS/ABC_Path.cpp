// Allah is the best planner. He knows everything

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;

#define pb push_back
#define en "\n"
int ct=1;
void dfs(vector<vector<char>>&str,int h,int w,int i,int j,ll count,ll &mx)
{
       mx=max(mx,count);
        if(i>=h||j>=w||i<0||j<0)    return;
          char temp=str[i][j];
          str[i][j]='.';

       if(j+1<w && int(str[i][j+1]-temp)==1)
       {
              
              dfs(str,h,w,i,j+1,count+1,mx);
       }
       if(j-1>=0&& int(str[i][j-1]-temp)==1)
       {
              dfs(str,h,w,i,j-1,count+1,mx);
       }
       if(i+1<h&& int(str[i+1][j]-temp)==1)
       {
              dfs(str,h,w,i+1,j,count+1,mx);
       }
       if(i-1>=0&& int(str[i-1][j]-temp)==1)
       {
              dfs(str,h,w,i-1,j,count+1,mx);
       }
       if(i+1<h && j+1<w && int(str[i+1][j+1]-temp)==1)
       {
              dfs(str,h,w,i+1,j+1,count+1,mx);
       }
       if(i+1<h && j-1>=0 && int(str[i+1][j-1]-temp)==1)
       {
              dfs(str,h,w,i+1,j-1,count+1,mx);
       }
       if(i-1>=0 && j+1<w && int(str[i-1][j+1]-temp)==1)
       {
              dfs(str,h,w,i-1,j+1,count+1,mx);
       }
       if(i-1>=0&&j-1>=0&& int(str[i-1][j-1]-temp)==1)
       {
              dfs(str,h,w,i-1,j-1,count+1,mx);
       }
       str[i][j]=temp;
       return;    
  
}


int main() {
    ll h,w;
    
    while(cin>>h>>w)
    {
         if(h==0&&w==0)
         {
            break;
         }
         vector<vector<char>>str(h,vector<char>(w));
         for(int i=0;i<h;i++)
         {
            for(int j=0;j<w;j++)
            {
                cin>>str[i][j];
            }
         }
         ll mx=0;
         ll count=0;
         ll mx1=0;
          for(int i=0;i<h;i++)
         {
            for(int j=0;j<w;j++)
            {
               if(str[i][j]=='A')
               {
                     count=1;
                     dfs(str,h,w,i,j,count,mx);
                         mx1=max(mx1,mx);
               }
            }
         }
         cout<<"Case "<<ct<<": ";
         cout<<mx1<<en;
         ct+=1;
    }
   
}
// Not a good Coder -> Rifat