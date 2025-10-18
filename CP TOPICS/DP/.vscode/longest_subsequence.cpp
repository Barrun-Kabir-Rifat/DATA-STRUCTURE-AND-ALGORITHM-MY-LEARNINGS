
/* Allah is the best planner.He knows everything*/

#include<bits/stdc++.h>
using namespace std;

#define pb  push_back
#define fast() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define en "\n"

typedef long long int ll;
typedef unsigned long long int ull;
const ll mod=1e9+7;  
int n;
ll arr[1000];
ll dp[1000];

int longest_subsequence(int n)
{
    int ans=1;
    if(dp[n]!=-1)
    {
         return dp[n];
    }
    for(int i=0;i<n;i++)
    {
        if(arr[n]>arr[i])
        {
            ans=max(ans,longest_subsequence(i)+1);
        }
        
    }
    return dp[n]=ans;
}

int main()
{
fast();
   
    cin>>n;
    memset(dp,-1,sizeof(dp));
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
   cout<< longest_subsequence(n-1)<<en;;

   return 0;
}

/*RIfAt*/