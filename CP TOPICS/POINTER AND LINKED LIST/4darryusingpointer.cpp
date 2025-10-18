
/* Allah is the best planner.He knows everything*/

#include<bits/stdc++.h>
using namespace std;

#define pb  push_back
#define fast() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define en "\n"

typedef long long int ll;
typedef unsigned long long int ull;
const ll mod=1e9+7;  
  
int main()
{
  int ****arr_4d=new int***[2];
  for(int i=0;i<2;i++)
  {
    arr_4d[i]=new int**[2];
    for(int j=0;j<2;j++)
    {
        arr_4d[i][j]=new int *[2];
        for(int k=0;k<2;k++)
        {
         arr_4d[i][j][k]=new int [2];
        }
    }
  }
  for(int i=0;i<2;i++)
  {
    
    for(int j=0;j<2;j++)
    {
        
        for(int k=0;k<2;k++)
        {
          for(int l=0;l<2;l++)
          {
            cin>>*(*(*(*(arr_4d+i)+j)+k)+l);
          }
        }
    }
  }


 for(int i=0;i<2;i++)
  {
    
    for(int j=0;j<2;j++)
    {
        
        for(int k=0;k<2;k++)
        {
          for(int l=0;l<2;l++)
          {
            cout<<*(*(*(*(arr_4d+i)+j)+k)+l)<<" ";
          }
          cout<<en;
        }
        cout<<en<<en;
    }
    cout<<en<<en<<en;
  }
  cout<<en;
   
}

/*RIfAt*/